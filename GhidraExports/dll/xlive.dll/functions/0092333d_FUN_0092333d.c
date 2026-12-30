// FUN_0092333d at 0092333d

int __thiscall
FUN_0092333d(int param_1,int param_2,undefined4 param_3,void *param_4,uint param_5,int param_6,
            uint param_7,int *param_8,undefined4 param_9)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int local_8;
  
  local_8 = 0;
  bVar4 = param_7 - *param_8 == 0;
  uVar3 = param_7 - *param_8;
  if (bVar4) {
    uVar3 = param_7;
  }
  do {
    if (param_5 == 0) {
      return 0;
    }
    if (param_2 == 0) {
      uVar3 = (uVar3 / 3) * 3;
LAB_00923395:
      if (uVar3 != 0) {
        piVar1 = *(int **)(param_1 + 0x14c);
        if (bVar4) {
          iVar2 = (**(code **)(*piVar1 + 0xa8))(piVar1,param_9,4);
          if (iVar2 < 0) {
            return iVar2;
          }
          *param_8 = 0;
        }
        else {
          iVar2 = (**(code **)(*piVar1 + 0xa8))(piVar1,param_9,5,0,&local_8);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        if (param_5 <= uVar3) {
          uVar3 = param_5;
        }
        memcpy((void *)(*param_8 * param_6 + local_8),param_4,uVar3 * param_6);
        (**(code **)(**(int **)(param_1 + 0x14c) + 0xac))(*(int **)(param_1 + 0x14c),param_9);
        (**(code **)(**(int **)(param_1 + 0x14c) + 0x48))(*(int **)(param_1 + 0x14c),uVar3,*param_8)
        ;
        *param_8 = *param_8 + uVar3;
        param_4 = (void *)((int)param_4 + uVar3 * param_6);
        param_5 = param_5 - uVar3;
        if ((param_5 != 0) && (param_2 == 1)) {
          param_5 = param_5 + 2;
          param_4 = (void *)((int)param_4 + param_6 * -2);
        }
      }
    }
    else if (3 < uVar3) {
      uVar3 = (uVar3 - 4 & 0xfffffffe) + 4;
      goto LAB_00923395;
    }
    bVar4 = true;
    uVar3 = param_7;
  } while( true );
}

