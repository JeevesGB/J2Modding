// FUN_0094e5be at 0094e5be

int FUN_0094e5be(undefined4 param_1,int param_2,uint param_3,uint *param_4,undefined4 param_5,
                int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  uVar5 = param_3;
  iVar6 = 0;
  local_8 = 0;
  iVar1 = (uint)(param_6 != 0x10) * 8 + 8;
  uVar2 = *param_4;
  while (uVar2 < param_3) {
    iVar6 = iVar6 + 1;
    uVar2 = param_4[iVar6];
  }
  param_3 = 0;
  if (0 < param_2) {
    do {
      if (param_4[iVar6] <= uVar5) {
        iVar4 = iVar6 % 2;
        iVar7 = 0;
        iVar6 = iVar6 + 1;
        if (-1 < iVar1) {
          do {
            iVar3 = FUN_0094e547(param_1,param_2,param_3 + iVar7,iVar4 == 0,param_6);
            if (iVar3 == 1) {
              local_8 = local_8 + 1;
              break;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 <= iVar1);
        }
      }
      uVar5 = uVar5 + param_6;
      param_3 = param_3 + 1;
    } while ((int)param_3 < param_2);
  }
  return local_8;
}

