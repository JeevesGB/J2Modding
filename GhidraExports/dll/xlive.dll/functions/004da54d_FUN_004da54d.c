// FUN_004da54d at 004da54d

int FUN_004da54d(uint *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (((((param_1 != (uint *)0x0) && (param_3 != (undefined4 *)0x0)) && (param_2 == 0)) &&
      (((param_1[1] < 2 && (*param_1 < 0x1f)) &&
       ((param_1[1] != 0 && ((uVar1 = param_1[3], uVar1 < 3 && (uVar2 = param_1[5], uVar2 < 3)))))))
      ) && (uVar1 != 0)) {
    if (*param_1 == 0) {
      if (uVar2 != 0) {
        return -0x7ff8ffa9;
      }
    }
    else if (uVar2 == 0) {
      return -0x7ff8ffa9;
    }
    if (((uVar1 == 0) || (param_1[2] != 0)) &&
       (((uVar2 == 0 || (param_1[4] != 0)) &&
        (((param_1[6] != 1 || (param_1[8] != 0)) && (param_1[9] != 0)))))) {
      iVar3 = FUN_00543191(0x2f0);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)FUN_004d990e();
      }
      if (puVar4 == (undefined4 *)0x0) {
        return -0x7ff8fff2;
      }
      iVar3 = FUN_004da41f(puVar4,param_1,param_4);
      if (iVar3 != 0) {
        FUN_004da3fe(1);
        return iVar3;
      }
      (**(code **)*puVar4)(puVar4);
      *param_3 = puVar4;
      return 0;
    }
  }
  return -0x7ff8ffa9;
}

