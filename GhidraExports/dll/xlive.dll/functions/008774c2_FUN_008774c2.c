// FUN_008774c2 at 008774c2

undefined4 __thiscall FUN_008774c2(int param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (param_2 != (uint *)0x0) {
    uVar1 = -(uint)(*param_2 < 5) & *param_2;
  }
  *(uint *)(param_1 + 0x78) = uVar1;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(&DAT_0043e27c + uVar1 * 8);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(&DAT_0043e278 + uVar1 * 8);
  piVar2 = (int *)FUN_00875ebc();
  (**(code **)(*piVar2 + 4))(6);
  return 0;
}

