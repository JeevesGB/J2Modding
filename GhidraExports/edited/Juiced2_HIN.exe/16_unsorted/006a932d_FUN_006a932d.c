// FUN_006a932d at 006a932d

undefined4 __cdecl FUN_006a932d(char *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_00796ba0 == (void *)0x0) {
    return 0;
  }
  bVar1 = FUN_006abe42((int)DAT_00796ba0 + 0x48);
  uVar3 = 0;
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar2 = FUN_006a9ef1(param_1);
    uVar3 = 0;
    if (iVar2 == 0) {
      FUN_006a9f13((int)DAT_00796ba0,-300);
      *(undefined4 *)((int)DAT_00796ba0 + 0x10) = 0;
    }
    else if ((*(int *)((int)DAT_00796ba0 + 0x104) == 0) ||
            (iVar2 = FUN_006a8ab0(DAT_00796ba0,param_1), iVar2 != 0)) {
      iVar2 = FUN_006a889f(DAT_00796ba0,param_1);
      if ((iVar2 == 0) || (*(int *)(iVar2 + 0x10) == 0x10)) {
        FUN_006a8914(DAT_00796ba0,param_1);
        if (*(int *)((int)DAT_00796ba0 + 0x10) == 5) {
          *(undefined4 *)((int)DAT_00796ba0 + 0x10) = 8;
        }
        if ((DAT_00796bd4 == 0) && (*(int *)((int)DAT_00796ba0 + 0x10) == 0xd)) {
          *(undefined4 *)((int)DAT_00796ba0 + 0x10) = 10;
        }
        FUN_006abe55((int)DAT_00796ba0 + 0x48);
        return 1;
      }
      *(int *)((int)DAT_00796ba0 + 0x118) = iVar2;
      FUN_006ac256(iVar2);
      uVar3 = 1;
    }
    else {
      FUN_006a9f13((int)DAT_00796ba0,-300);
    }
    FUN_006abe55((int)DAT_00796ba0 + 0x48);
  }
  return uVar3;
}

