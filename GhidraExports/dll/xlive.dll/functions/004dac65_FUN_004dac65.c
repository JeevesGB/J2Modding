// FUN_004dac65 at 004dac65

void __thiscall FUN_004dac65(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined1 local_288 [640];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    *param_3 = 0;
    iVar1 = -0x7fffbffb;
  }
  else {
    FUN_004deacc(param_3);
    if (*param_3 != 0) {
      iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4) + 0xc))
                        (*(undefined4 *)(*param_3 + 4),0x28,local_288,0x280);
      if (iVar1 == 0) {
        *(undefined4 *)(*param_3 + 0xc) = 0;
        FUN_004da9d3(local_288,0x280);
      }
      else {
        FUN_004daae8(param_2,*param_3);
      }
    }
  }
  FUN_0045228a(iVar1);
  return;
}

