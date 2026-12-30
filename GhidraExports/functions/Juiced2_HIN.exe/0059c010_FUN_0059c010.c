// FUN_0059c010 at 0059c010

void __fastcall FUN_0059c010(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int local_10;
  undefined4 *local_c;
  int *local_8;
  
  FUN_0056c100(&local_10);
  FUN_0040c762();
  FUN_005f8be0(extraout_ECX,&local_8);
  FUN_0040c353();
  (**(code **)(*local_8 + 4))(2,&DAT_00715997,&local_c);
  FUN_005d43d0(local_c,"binkDecode");
  FUN_0056f0d0();
  *(undefined4 **)(param_1 + 0x38) = local_c;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x10))("YplaneNPA");
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x10))("cRplaneNPA");
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x10))("cBplaneNPA");
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  return;
}

