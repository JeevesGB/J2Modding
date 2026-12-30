// FUN_005391e2 at 005391e2

uint FUN_005391e2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6,undefined4 *param_7)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_8;
  
  piVar1 = param_6;
  local_8 = 0;
  uVar2 = FUN_0055a7d6(param_1,param_2,param_5,param_6);
  if (((uVar2 == 0) && (*piVar1 == 0)) &&
     (iVar3 = FUN_0055a79b(param_1,param_2,&param_6,param_4), iVar3 == 0)) {
    local_8 = 1;
    if (param_6 == (int *)0x80150017) {
      uVar2 = 0xc;
    }
    else {
      uVar2 = (uint)param_6 & 0xffff;
      if (-1 < (int)param_6) {
        *(undefined4 *)(param_2 + 0x270) = 100;
      }
    }
  }
  *param_7 = local_8;
  return uVar2;
}

