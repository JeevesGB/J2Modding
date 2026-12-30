// FUN_0085ca15 at 0085ca15

void __thiscall FUN_0085ca15(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puStack_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)&local_20;
  local_1c = *(undefined4 *)(param_1 + 4);
  local_18 = *(undefined4 *)(param_1 + 8);
  local_20 = 0;
  local_8 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4);
  local_14 = *(undefined4 *)(param_1 + 0xc);
  local_c = *(undefined4 *)(param_1 + 0x14);
  local_10 = *(undefined4 *)(param_1 + 0x10);
  puStack_2c = &local_20;
  iVar1 = (**(code **)(*param_2 + 8))(&local_1c,0x18);
  if (-1 < iVar1) {
    (**(code **)(*param_2 + 8))
              (*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc),
               *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4),&puStack_2c);
  }
  FUN_0045228a();
  return;
}

