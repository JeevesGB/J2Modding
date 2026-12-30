// FUN_006ad4ed at 006ad4ed

undefined4
FUN_006ad4ed(char *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,char *param_5,
            undefined4 *param_6)

{
  hostent *phVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  char **ppcVar5;
  
  *param_6 = 0;
  *param_5 = '\0';
  phVar1 = gethostbyname(param_1);
  if (phVar1 == (hostent *)0x0) {
    iVar4 = WSAGetLastError();
    uVar3 = 0x2af9;
    if (iVar4 != 0x2af9) {
      if (iVar4 == 0x2afa) {
        uVar3 = 0x2afa;
      }
      else if (iVar4 == 0x2afb) {
        uVar3 = 0x2afb;
      }
    }
  }
  else {
    if ((phVar1->h_addrtype == 2) && (phVar1->h_length == 4)) {
      for (ppcVar5 = phVar1->h_addr_list; *ppcVar5 != (char *)0x0; ppcVar5 = ppcVar5 + 1) {
        pvVar2 = FUN_006ad48a(param_2,param_3,param_4,*(undefined4 *)*ppcVar5);
        *param_6 = pvVar2;
        if (pvVar2 == (void *)0x0) {
          return 8;
        }
        param_6 = (undefined4 *)((int)pvVar2 + 0x1c);
      }
    }
    _strncpy(param_5,phVar1->h_name,0x400);
    param_5[0x400] = '\0';
    uVar3 = 0;
  }
  return uVar3;
}

