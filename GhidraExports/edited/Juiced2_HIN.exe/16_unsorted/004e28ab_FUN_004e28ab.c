// FUN_004e28ab at 004e28ab

undefined4 FUN_004e28ab(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  iVar3 = FUN_0056a1a0("menu",0);
  if (iVar3 == 0) goto LAB_004e29d2;
  FUN_00553e80(iVar3);
  if (*(uint *)(iVar1 + 0x1a58 + (uint)(*(uint *)(iVar1 + 0x1a60) < *(uint *)(iVar1 + 0x1a64)) * 4)
      < 0x32) {
    bVar2 = FUN_0045802f(iVar1);
    if (CONCAT31(extraout_var,bVar2) == 0) goto LAB_004e290b;
  }
  else {
LAB_004e290b:
    iVar4 = FUN_00555830(iVar3,"copy");
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    iVar4 = FUN_00555830(iVar3,(char *)&PTR_DAT_00725914);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    iVar4 = FUN_00555830(iVar3,"clone");
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    iVar4 = FUN_00555830(iVar3,"delete");
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = 0;
    }
  }
  if (*(short *)(iVar1 + 0x19d4 + (uint)(*(uint *)(iVar1 + 0x19d8) < *(uint *)(iVar1 + 0x19dc)) * 2)
      == -1) {
    iVar4 = FUN_00555830(iVar3,"paste");
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = 0;
    }
  }
  if (*(int *)(iVar1 + 0x1a78) == *(int *)(iVar1 + 0x1a7c)) {
    iVar4 = FUN_00555830(iVar3,"paste");
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    iVar4 = FUN_00555830(iVar3,"clone");
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = 0;
    }
  }
  if (*(int *)(iVar1 + 0x1a78) - *(int *)(iVar1 + 0x1a7c) == *(int *)(iVar1 + 0x1a78)) {
    iVar3 = FUN_00555830(iVar3,"deleteall");
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = 0;
    }
  }
LAB_004e29d2:
  if (iVar1 != 0) {
    FUN_0056f0d0();
  }
  return 1;
}

