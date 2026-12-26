#ifndef EDIT_H
#define EDIT_H

/*--------------------------------------------------------------------
 Header File : edit.h
 Contains function prototypes used for MP3 tag editing operations.
 ------------------------------------------------------------------*/

void edit_tag(const char *filename,
              const char *tag_flag,
              const char *tag_value);


void create_backup(const char *filename);

#endif