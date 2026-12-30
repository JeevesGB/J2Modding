// FUN_007a81e4 at 007a81e4

uint FUN_007a81e4(uint param_1,uint param_2)

{
  switch(param_1 >> 4 & 7) {
  case 0:
    param_1 = (*(code *)PTR_FUN_00c10568)(param_1);
    break;
  case 1:
    param_1 = (*DAT_00c10558)(param_1);
    break;
  case 2:
    param_1 = (*DAT_00c1055c)(param_1);
    break;
  case 3:
    param_1 = (*DAT_00c10570)(param_1);
    break;
  case 4:
    if (DAT_00c10530 == 0) {
      param_1 = (*(code *)PTR_FUN_00c10564)(param_1);
    }
    else {
      param_1 = (*(code *)PTR_FUN_00c10554)();
    }
    param_1 = param_1 ^ 0x5978;
    break;
  case 5:
    param_1 = (*(code *)PTR_FUN_00c10554)(param_1);
    break;
  case 6:
    if (DAT_00c10530 == 0) {
      param_1 = (*(code *)PTR_FUN_00c1056c)(param_1);
    }
    else {
      param_1 = (*DAT_00c10558)();
    }
    param_1 = param_1 ^ 0x7483;
    break;
  case 7:
    param_1 = (*DAT_00c10560)(param_1);
  }
  return param_1 ^ param_2;
}

