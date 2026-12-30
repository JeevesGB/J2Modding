// FUN_008ed539 at 008ed539

/* WARNING: Type propagation algorithm not settling */

int __thiscall
FUN_008ed539(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  int local_10 [3];
  
  if (param_1 == 0) {
    local_10[2] = 0x276d;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x444);
    local_10[2] = 0x271d;
    local_10[1] = 1;
    if (piVar1 == (int *)0x0) {
      local_10[0] = 0;
    }
    else {
      local_10[0] = (**(code **)(*piVar1 + 0xc))(piVar1,1);
    }
    if (local_10[0] != 0) {
      local_10[2] = FUN_00902130(param_2,0,0,0,0,1,local_10,local_10 + 1,0x18,0,0x80000000,param_4,
                                 param_5);
    }
  }
  return local_10[2];
}

