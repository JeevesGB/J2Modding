// FUN_004f803b at 004f803b

void FUN_004f803b(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_2c [2];
  int *local_24;
  undefined1 local_20 [5];
  undefined4 uStack_1b;
  undefined4 uStack_17;
  undefined4 uStack_13;
  undefined4 uStack_f;
  undefined2 uStack_b;
  undefined1 uStack_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24 = param_5;
  if ((((param_2 != 0) && (param_3 != 0)) && (param_4 != (undefined4 *)0x0)) &&
     (param_5 != (int *)0x0)) {
    local_20[0] = 0;
    local_20._1_4_ = 0;
    uStack_1b = 0;
    uStack_17 = 0;
    uStack_13 = 0;
    uStack_f = 0;
    uStack_b = 0;
    uStack_9 = 0;
    puVar4 = (undefined4 *)local_20;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_4 = *puVar4;
      puVar4 = puVar4 + 1;
      param_4 = param_4 + 1;
    }
    local_2c[0] = *param_5 + -0x18;
    local_2c[1] = 0xc0000001;
    uVar1 = FUN_00564a9e();
    piVar6 = local_2c;
    uVar5 = 0;
    uVar2 = FUN_00564a9e(uVar1,0,piVar6);
    iVar3 = FUN_004f9444(uVar2,0,param_3,uVar1,uVar5,piVar6);
    if (iVar3 == 0) {
      *local_24 = local_2c[0] + 0x18;
      local_2c[1] = 0;
    }
  }
  FUN_0045228a();
  return;
}

