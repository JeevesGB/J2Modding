// FUN_0077e1a6 at 0077e1a6

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0077e1a6(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *local_8;
  
  puVar1 = param_1;
  param_1[param_3 * 2 + -1] = 0;
  *param_1 = 0;
  iVar4 = param_3 + -1;
  local_8 = param_2;
  puVar3 = param_1 + 1;
  if (0 < iVar4) {
    local_8 = param_2 + 1;
    uVar2 = FUN_0098a1b4(puVar3,local_8,iVar4,*param_2);
    puVar3[iVar4] = uVar2;
    puVar3 = param_1 + 3;
  }
  param_1 = (undefined4 *)(param_3 + -2);
  if (0 < (int)param_1) {
    do {
      iVar4 = iVar4 + -1;
      uVar2 = FUN_0098a000(puVar3,local_8 + 1,iVar4,*local_8);
      puVar3[iVar4] = uVar2;
      puVar3 = puVar3 + 2;
      param_1 = (undefined4 *)((int)param_1 + -1);
      local_8 = local_8 + 1;
    } while (param_1 != (undefined4 *)0x0);
  }
  FUN_0098a3dc(puVar1,puVar1,puVar1,param_3 * 2);
  FUN_0098a2e4(param_4,param_2,param_3);
  FUN_0098a3dc(puVar1,puVar1,param_4,param_3 * 2);
  return;
}

