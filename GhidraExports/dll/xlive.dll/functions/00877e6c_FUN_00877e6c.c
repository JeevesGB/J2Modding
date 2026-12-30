// FUN_00877e6c at 00877e6c

undefined4 __thiscall FUN_00877e6c(int param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"scnLoadAnimation",(undefined4 *)(param_1 + 0x7c));
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x7c),0);
  uVar1 = 0;
  if (param_2 != (uint *)0x0) {
    uVar1 = -(uint)(*param_2 < 4) & *param_2;
  }
  *(uint *)(param_1 + 0x78) = uVar1;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(&DAT_0043e60c + uVar1 * 8);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(&DAT_0043e608 + uVar1 * 8);
  piVar2 = (int *)FUN_00875ebc();
  (**(code **)(*piVar2 + 4))(10);
  return 0;
}

