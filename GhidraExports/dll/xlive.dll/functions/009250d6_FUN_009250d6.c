// FUN_009250d6 at 009250d6

int __thiscall
FUN_009250d6(int param_1,int param_2,undefined4 param_3,void *param_4,uint param_5,void *param_6,
            uint param_7,int param_8,uint param_9,int *param_10,undefined4 param_11)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  if (param_2 < 2) {
    iVar2 = FUN_0092313e();
    if (-1 < iVar2) {
      if (((*(byte *)(param_1 + 0x2dc) & 1) != 0) && (iVar2 = FUN_00924f45(), iVar2 < 0)) {
        return iVar2;
      }
      if (((*(byte *)(param_1 + 0x2dc) & 2) != 0) && (iVar2 = FUN_00924e2c(), iVar2 < 0)) {
        return iVar2;
      }
      if (((*(byte *)(param_1 + 0x2dc) & 4) != 0) && (iVar2 = FUN_00922e25(), iVar2 < 0)) {
        return iVar2;
      }
      if (((*(byte *)(param_1 + 0x2dc) & 8) != 0) && (iVar2 = FUN_00922f5d(), iVar2 < 0)) {
        return iVar2;
      }
      if (((*(uint *)(param_1 + 0x2dc) & 0x200) != 0) && (iVar2 = FUN_00923236(), iVar2 < 0)) {
        return iVar2;
      }
      FUN_00923a5f(*(undefined4 *)(&DAT_0045623c + param_2 * 4));
      if (param_6 == (void *)0x0) {
        if (param_9 < *param_10 + param_5) {
          iVar2 = FUN_0092333d(param_2,param_3,param_4,param_5,param_8,param_9,param_10,param_11);
          return iVar2;
        }
      }
      else if ((param_9 < param_5) || (*(uint *)(param_1 + 0x3cc) < param_7)) {
        iVar2 = FUN_0092345e(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                             param_10,param_11);
        return iVar2;
      }
      piVar1 = *(int **)(param_1 + 0x14c);
      if (param_9 < *param_10 + param_5) {
        iVar2 = (**(code **)(*piVar1 + 0xa8))(piVar1,param_11,4);
        if (iVar2 < 0) {
          return iVar2;
        }
        *param_10 = 0;
      }
      else {
        iVar2 = (**(code **)(*piVar1 + 0xa8))(piVar1,param_11,5,0,&local_8);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      memcpy((void *)(*param_10 * param_8 + local_8),param_4,param_5 * param_8);
      (**(code **)(**(int **)(param_1 + 0x14c) + 0xac))(*(int **)(param_1 + 0x14c),param_11);
      if (param_6 == (void *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x14c) + 0x48))
                  (*(int **)(param_1 + 0x14c),param_5,*param_10);
      }
      else {
        if (param_7 != 0) {
          piVar1 = *(int **)(param_1 + 0x14c);
          if (*(uint *)(param_1 + 0x3cc) < *(int *)(param_1 + 0x3d4) + param_7) {
            iVar2 = (**(code **)(*piVar1 + 0xa8))(piVar1,*(undefined4 *)(param_1 + 0x3d8),4);
            if (iVar2 < 0) {
              return iVar2;
            }
            *(undefined4 *)(param_1 + 0x3d4) = 0;
          }
          else {
            iVar2 = (**(code **)(*piVar1 + 0xa8))
                              (piVar1,*(undefined4 *)(param_1 + 0x3d8),5,0,&local_8);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          memcpy((void *)(local_8 + *(int *)(param_1 + 0x3d4) * 2),param_6,param_7 * 2);
          (**(code **)(**(int **)(param_1 + 0x14c) + 0xac))
                    (*(int **)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x3d8));
        }
        (**(code **)(**(int **)(param_1 + 0x14c) + 0x4c))
                  (*(int **)(param_1 + 0x14c),param_7,*(undefined4 *)(param_1 + 0x3d4),*param_10);
      }
      *param_10 = *param_10 + param_5;
      *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d4) + param_7;
      iVar2 = 0;
    }
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}

