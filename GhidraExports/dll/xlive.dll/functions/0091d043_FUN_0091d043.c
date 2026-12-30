// FUN_0091d043 at 0091d043

/* WARNING: Type propagation algorithm not settling */

int __thiscall
FUN_0091d043(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
            int *param_7,int *param_8,int *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14 [3];
  int local_8;
  
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  if (param_9 != (int *)0x0) {
    *param_9 = 0;
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar2 = -0x7fff0001;
  }
  else {
    local_8 = param_3;
    if (param_3 == -1) {
      local_8 = 0x7fffffff;
    }
    else if ((param_3 < 0) || (param_3 == 0)) {
      return 0;
    }
    local_14[2] = param_1;
    iVar3 = FUN_0091a3ac(param_5);
    iVar2 = param_7[2];
    iVar1 = *param_7;
    if (((char)param_6 == '\0') || (iVar3 <= param_7[3] - param_7[1])) {
      iVar4 = 0x7fffffff;
      if (((char)param_6 != '\0') && (iVar3 != 0)) {
        iVar4 = (param_7[3] - param_7[1]) / iVar3;
      }
      param_6 = 0;
      iVar3 = FUN_0091c716(param_2,param_4,iVar2 - iVar1,iVar4,local_8,&param_6,&param_3);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (0 < param_6) {
        iVar3 = FUN_00936e15(param_6 << 2);
        iVar4 = 0;
        if (iVar3 == 0) {
          return -0x7ff8fff2;
        }
        param_5 = 0;
        local_14[1] = 0;
        param_7 = (int *)0x0;
        iVar6 = param_2;
        if (0 < param_6) {
          do {
            iVar5 = iVar6 - param_2 >> 1;
            *(int *)(iVar3 + iVar4 * 4) = iVar5;
            param_3 = iVar6;
            local_14[0] = FUN_0091c109(&param_3,param_4,local_8 - iVar5,iVar2 - iVar1,local_14 + 1,
                                       &param_7,&param_5,local_14);
            if (local_14[0] < 0) {
              FUN_00936e40(iVar3);
              return local_14[0];
            }
            iVar6 = param_5;
            if (param_3 == param_5) {
              iVar6 = param_3 + 2;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_6);
        }
        if (param_8 != (int *)0x0) {
          *param_8 = param_6;
        }
        if (param_9 != (int *)0x0) {
          *param_9 = iVar3;
        }
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

