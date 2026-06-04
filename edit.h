#ifndef EDIT_H
#define EDIT_H

/*--------------------------------------------------------------------
 * Header File : edit.h
 * Description : Contains function prototypes used for
 *               MP3 tag editing operations.
 *------------------------------------------------------------------*/

/*--------------------------------------------------------------------
 * Function : edit_tag
 * Description : Edits specific ID3 tag in MP3 file.
 *
 * Parameters :
 *      filename  -> Name of MP3 file
 *      tag_flag  -> CLI flag
 *                    -t -> Title
 *                    -a -> Artist
 *                    -l -> Album
 *                    -y -> Year
 *                    -c -> Comment
 *                    -g -> Genre
 *
 *      tag_value -> New value entered by user
 *------------------------------------------------------------------*/
void edit_tag(const char *filename,
              const char *tag_flag,
              const char *tag_value);

/*--------------------------------------------------------------------
 * Function : create_backup
 * Description : Creates backup copy of original MP3 file
 *               before editing.
 *
 * Parameters :
 *      filename -> MP3 file name
 *------------------------------------------------------------------*/
void create_backup(const char *filename);

#endif