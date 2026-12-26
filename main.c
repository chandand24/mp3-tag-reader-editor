#include <stdio.h>
#include <string.h>

#include "operations.h"
#include "view.h"
#include "edit.h"

int main(int argc, char *argv[])
{
    
    OperationType res = read_and_validate_args(argc, argv);

    switch (res)
    {
        case e_help:
            /* Display help menu */
            print_help();
            break;

        case e_view:
            printf("-----SELECTED VIEW DETAILS-------\n");
            /* Display MP3 tag details */
            view_mp3(argv[2]);
            break;

        case e_edit:
            printf("-----SELECTED EDIT OPERATION-----\n");

            edit_tag(argv[4],
                     argv[2],
                     argv[3]);

            printf("\n--------UPDATED MP3 DETAILS--------\n");
            view_mp3(argv[4]);
            break;

        case e_failure:

        default:
            /* Display error message */
            print_error();
            break;
    }

    return 0;
}