// FUN_006a944a at 006a944a

undefined4 __cdecl FUN_006a944a(char *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (DAT_00796ba0 == (void *)0x0) {
    return 0;
  }
  bVar1 = FUN_006abe42((int)DAT_00796ba0 + 0x48);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  iVar2 = FUN_006a9ef1(param_1);
  if (iVar2 == 0) {
    iVar2 = -300;
  }
  else {
    FUN_006a8bf5();
    pvVar3 = (void *)FUN_006a889f(DAT_00796ba0,param_1);
    if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + 0x10) != 0)) {
      *(undefined4 *)((int)pvVar3 + 0x10) = 0x11;
      uVar4 = FUN_006ac2b3(pvVar3);
      FUN_006ac72f((int)DAT_00796ba0 + 0x28);
      goto LAB_006a94e5;
    }
    iVar2 = -0x129;
  }
  FUN_006a9f13((int)DAT_00796ba0,iVar2);
LAB_006a94e5:
  FUN_006abe55((int)DAT_00796ba0 + 0x48);
  return uVar4;
}

