// FUN_0098a3dc at 0098a3dc

uint FUN_0098a3dc(int *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = 0;
  for (uVar3 = param_4 & 0xfffffff8; uVar3 != 0; uVar3 = uVar3 - 8) {
    uVar2 = *param_2 + uVar1;
    uVar1 = (uint)CARRY4(*param_2,uVar1) + (uint)CARRY4(uVar2,*param_3);
    *param_1 = uVar2 + *param_3;
    uVar2 = param_2[1] + uVar1;
    uVar1 = (uint)CARRY4(param_2[1],uVar1) + (uint)CARRY4(uVar2,param_3[1]);
    param_1[1] = uVar2 + param_3[1];
    uVar2 = param_2[2] + uVar1;
    uVar1 = (uint)CARRY4(param_2[2],uVar1) + (uint)CARRY4(uVar2,param_3[2]);
    param_1[2] = uVar2 + param_3[2];
    uVar2 = param_2[3] + uVar1;
    uVar1 = (uint)CARRY4(param_2[3],uVar1) + (uint)CARRY4(uVar2,param_3[3]);
    param_1[3] = uVar2 + param_3[3];
    uVar2 = param_2[4] + uVar1;
    uVar1 = (uint)CARRY4(param_2[4],uVar1) + (uint)CARRY4(uVar2,param_3[4]);
    param_1[4] = uVar2 + param_3[4];
    uVar2 = param_2[5] + uVar1;
    uVar1 = (uint)CARRY4(param_2[5],uVar1) + (uint)CARRY4(uVar2,param_3[5]);
    param_1[5] = uVar2 + param_3[5];
    uVar2 = param_2[6] + uVar1;
    uVar1 = (uint)CARRY4(param_2[6],uVar1) + (uint)CARRY4(uVar2,param_3[6]);
    param_1[6] = uVar2 + param_3[6];
    uVar2 = param_2[7] + uVar1;
    uVar1 = (uint)CARRY4(param_2[7],uVar1) + (uint)CARRY4(uVar2,param_3[7]);
    param_1[7] = uVar2 + param_3[7];
    param_2 = param_2 + 8;
    param_3 = param_3 + 8;
    param_1 = param_1 + 8;
  }
  param_4 = param_4 & 7;
  if (param_4 != 0) {
    uVar3 = *param_2 + uVar1;
    uVar1 = (uint)CARRY4(*param_2,uVar1) + (uint)CARRY4(uVar3,*param_3);
    *param_1 = uVar3 + *param_3;
    if (param_4 != 1) {
      uVar3 = param_2[1] + uVar1;
      uVar1 = (uint)CARRY4(param_2[1],uVar1) + (uint)CARRY4(uVar3,param_3[1]);
      param_1[1] = uVar3 + param_3[1];
      if (param_4 != 2) {
        uVar3 = param_2[2] + uVar1;
        uVar1 = (uint)CARRY4(param_2[2],uVar1) + (uint)CARRY4(uVar3,param_3[2]);
        param_1[2] = uVar3 + param_3[2];
        if (param_4 != 3) {
          uVar3 = param_2[3] + uVar1;
          uVar1 = (uint)CARRY4(param_2[3],uVar1) + (uint)CARRY4(uVar3,param_3[3]);
          param_1[3] = uVar3 + param_3[3];
          if (param_4 != 4) {
            uVar3 = param_2[4] + uVar1;
            uVar1 = (uint)CARRY4(param_2[4],uVar1) + (uint)CARRY4(uVar3,param_3[4]);
            param_1[4] = uVar3 + param_3[4];
            if (param_4 != 5) {
              uVar3 = param_2[5] + uVar1;
              uVar1 = (uint)CARRY4(param_2[5],uVar1) + (uint)CARRY4(uVar3,param_3[5]);
              param_1[5] = uVar3 + param_3[5];
              if (param_4 != 6) {
                uVar3 = param_2[6] + uVar1;
                uVar1 = (uint)CARRY4(param_2[6],uVar1) + (uint)CARRY4(uVar3,param_3[6]);
                param_1[6] = uVar3 + param_3[6];
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}

