// FUN_00987ce0 at 00987ce0

void FUN_00987ce0(int *param_1,int *param_2,int *param_3,int *param_4,uint param_5)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != param_2) {
    while ((param_3 != param_4 && (*param_1 == *param_3))) {
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
      uVar1 = uVar1 + 1;
      if ((param_5 != 0) && (param_5 <= uVar1)) {
        return;
      }
      if (param_1 == param_2) {
        return;
      }
    }
  }
  return;
}

