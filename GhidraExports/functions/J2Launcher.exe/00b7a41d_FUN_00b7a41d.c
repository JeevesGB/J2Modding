// FUN_00b7a41d at 00b7a41d

undefined4 FUN_00b7a41d(uint param_1)

{
  intptr_t iVar1;
  intptr_t iVar2;
  DWORD dwTlsIndex;
  LPVOID pvVar3;
  ulong uVar4;
  undefined4 uVar5;
  LPOVERLAPPED unaff_ESI;
  HANDLE unaff_EDI;
  
  iVar1 = __get_osfhandle(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_00b7a46b;
    }
    dwTlsIndex = __get_osfhandle(param_1);
    pvVar3 = TlsGetValue(dwTlsIndex);
    if (pvVar3 == (LPVOID)0x0) {
      uVar4 = ConnectNamedPipe(unaff_EDI,unaff_ESI);
      goto LAB_00b7a46d;
    }
  }
LAB_00b7a46b:
  uVar4 = 0;
LAB_00b7a46d:
  FUN_00b79bda(param_1);
  *(undefined1 *)(*(int *)(&DAT_0045bd40 + ((int)param_1 >> 5) * 4) + 4 + (param_1 & 0x1f) * 0x24) =
       0;
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    __dosmaperr(uVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

