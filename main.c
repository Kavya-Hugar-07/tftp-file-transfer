/*
 * Project Name: Kavya S Hugar
 * Project: TFTP (Trivial File Transfer Protocol) over UDP
 *
 * Description:
 * This project implements a simple file-transfer system using UDP sockets.
 * The client can upload files to the server (PUT) and download files (GET).
 * It uses request, data, and acknowledgement packets for file transfers.
 *
 * Sample Input (client menu):
 *   1 (Connect), 127.0.0.1 (IP), 5000 (port), 2 (Put), f1.txt (filename), 5 (Exit)
 *
 * Sample Output (illustrative):
 *   Connected to server
 *   server ready,now start sending the data
 *   data sent
 *
 * Actual output depends on the operation and file.
 */
#include "TFTP.h" // Shared protocol definitions

int main()
{
    // Store menu choice and user-provided connection/file information.
    int choice;
    char ip[50];
    int port_num;
    char mode[MODE_SIZE] = "Normal";
    char filename[FILENAME_SIZE];
    // Display the menu repeatedly until Exit is selected.
    do
    {
        printf("-----------------------------------------------------------\n");
        printf("--------------------------MENU------------------------------\n");
        printf("1.Connect\n");
        printf("2.Put\n");
        printf("3.Get\n");
        printf("4.Mode(Normal/octet/Net-ascii)\n");
        printf("5.exit\n");
        printf("--------------------------------------------------------------\n");
        scanf("%d",&choice);
        // Perform the operation selected by the user.
        switch(choice)
        {
            case 1: // Connect to the server
            printf("Enter IP adderss\n");
            scanf("%s",ip);
            printf("Enter the port number\n");
            scanf("%d",&port_num);
            connect_to_server(ip,port_num);
            break;

            case 2: // Upload a file (PUT)
                 printf("Enter file name\n");
                 scanf("%s", filename);
                 put_file(filename,mode);
            break;

            case 3: // Download a file (GET)
                  printf("Enter file name\n");
                  scanf("%s", filename);
                  get_file(filename,mode);
            break;

            case 4: // Select transfer mode
            set_mode(mode);
            break;

            case 5: // Exit the menu
            break;

            default:
            break;
        }
    }while(choice != 5);

    return 0;
}