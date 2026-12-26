#ifndef OPERATIONS_H
#define OPERATIONS_H

typedef enum
{
    e_failure,
    e_success,
    e_view,
    e_edit,
    e_help

} OperationType;

OperationType read_and_validate_args(int argc,
                                     char *argv[]);

void print_help();

void print_error();

#endif