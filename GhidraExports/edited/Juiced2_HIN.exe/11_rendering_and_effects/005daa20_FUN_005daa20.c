// FUN_005daa20 at 005daa20

undefined4 FUN_005daa20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_007a0d1c == (int *)0x0) {
    uVar1 = FUN_00571ed0();
    iVar2 = FUN_00401063(0x18,0x10,0,0,uVar1);
    if (iVar2 == 0) {
      DAT_007a0d1c = (int *)0x0;
    }
    else {
      DAT_007a0d1c = (int *)FUN_005de130();
    }
  }
  iVar2 = (**(code **)(*DAT_007a0d1c + 4))(*(undefined4 *)(param_1 + 8));
  return *(undefined4 *)(iVar2 + 0x20);
}

