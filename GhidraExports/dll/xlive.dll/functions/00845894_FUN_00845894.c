// FUN_00845894 at 00845894

void __fastcall FUN_00845894(int *param_1)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  if ((char)param_1[0x10] != '\0') {
    iVar1 = param_1[7];
    local_8 = 0;
    iVar2 = FUN_004d4c9f(*(undefined4 *)(iVar1 + 0x370),param_1 + 1,local_4,0,&local_8);
    if (iVar2 == 1) {
      DVar3 = GetTickCount();
      *(DWORD *)(iVar1 + 0x36c) = DVar3;
    }
    else if (iVar2 == 0) {
      GetLastError();
    }
    (**(code **)(*param_1 + 4))(&DAT_004365b0);
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return;
}

