// FUN_00950379 at 00950379

undefined4 __thiscall FUN_00950379(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_8;
  
  local_8 = param_1;
  iVar1 = FUN_0093eb98(*param_1);
  iVar2 = FUN_0094908f();
  if (iVar2 == iVar1) {
    puVar3 = (undefined4 *)FUN_0055efa6();
    local_8 = puVar3;
    param_2 = FUN_0055efa6();
    param_1[0x52] = param_2;
    param_1[0x51] = puVar3;
    FUN_0094c1b1(&local_8,&param_2);
    uVar4 = FUN_0094fbd5(local_8,param_2,((byte)param_1[10] & 2) == 2,1);
    FUN_0094fcbd(uVar4,1);
  }
  return 0;
}

