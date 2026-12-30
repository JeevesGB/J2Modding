// FUN_0075fc29 at 0075fc29

undefined4 FUN_0075fc29(void)

{
  undefined *puVar1;
  
  if ((DAT_00a2db40 == 0) &&
     (DAT_00a2db40 = (*(code *)PTR_FUN_00cc754e)(s_WSOCK32_dll_00c7d618), DAT_00a2db40 == 0)) {
    return 0;
  }
  puVar1 = PTR_FUN_00cc74e2;
  DAT_00a2db18 = (*(code *)PTR_FUN_00cc74e2)(DAT_00a2db40,s_WSAStartup_00c76a28);
  DAT_00a2db34 = (*(code *)puVar1)(DAT_00a2db40,s_socket_00c76a34);
  DAT_00a2db1c = (*(code *)puVar1)(DAT_00a2db40,s_gethostbyname_00c76a3c);
  DAT_00a2db24 = (*(code *)puVar1)(DAT_00a2db40,&DAT_00c76a54);
  DAT_00a2db20 = (*(code *)puVar1)(DAT_00a2db40,&DAT_00c76a5c);
  DAT_00a2db28 = (*(code *)puVar1)(DAT_00a2db40,s_connect_00c76a4c);
  DAT_00a2db30 = (*(code *)puVar1)(DAT_00a2db40,s_closesocket_00c76a6c);
  DAT_00a2db2c = (*(code *)puVar1)(DAT_00a2db40,s_WSACleanup_00c76a8c);
  DAT_00a2db14 = (*(code *)puVar1)(DAT_00a2db40,s_WSAGetLastError_00c7d608);
  DAT_00a2db38 = (*(code *)puVar1)(DAT_00a2db40,s_inet_addr_00c76a98);
  DAT_00a2db10 = (*(code *)puVar1)(DAT_00a2db40,s_htons_00c76a64);
  DAT_00a2db3c = (*(code *)puVar1)(DAT_00a2db40,s_inet_ntoa_00c7d5fc);
  if (((((DAT_00a2db18 != 0) && (DAT_00a2db34 != 0)) && (DAT_00a2db1c != 0)) &&
      ((((DAT_00a2db24 != 0 && (DAT_00a2db20 != 0)) &&
        ((DAT_00a2db28 != 0 && ((DAT_00a2db30 != 0 && (DAT_00a2db2c != 0)))))) &&
       (DAT_00a2db14 != 0)))) &&
     (((DAT_00a2db38 != 0 && (DAT_00a2db10 != 0)) && (DAT_00a2db3c != 0)))) {
    return 1;
  }
  (*DAT_00cc762e)(DAT_00a2db40);
  DAT_00a2db40 = 0;
  return 0;
}

