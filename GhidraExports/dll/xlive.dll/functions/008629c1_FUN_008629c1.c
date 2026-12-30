// FUN_008629c1 at 008629c1

void __thiscall
FUN_008629c1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 *param_11)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_14 [8];
  undefined4 local_c;
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)auStack_14;
  local_c = param_8;
  iVar2 = FUN_0084c258(param_3,param_4,param_5,0,0,0,0,0,0);
  if (-1 < iVar2) {
    *(undefined4 *)(param_1 + 0x1b0) = param_6;
    *(undefined4 *)(param_1 + 0x1b4) = param_7;
    *(undefined4 *)(param_1 + 0x1ac) = param_2;
    *(undefined4 *)(param_1 + 0x1b8) = local_c;
    *(undefined4 *)(param_1 + 0x1a0) = 2;
    *(undefined4 *)(param_1 + 0x1a8) = param_10;
    *(undefined4 *)(param_1 + 0x1e8) = 0;
    *(undefined4 *)(param_1 + 0x1bc) = param_9;
    piVar1 = *(int **)(param_1 + 500);
    *(undefined4 **)(param_1 + 500) = param_11;
    if (param_11 != (undefined4 *)0x0) {
      (**(code **)*param_11)(param_1 + 0x1f8);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 0x1f8);
    }
  }
  FUN_0045228a();
  return;
}

