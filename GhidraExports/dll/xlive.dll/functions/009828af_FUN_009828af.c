// FUN_009828af at 009828af

undefined4 __thiscall FUN_009828af(int *param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1[2] - param_1[3];
  if (uVar1 < *param_3) {
    *param_3 = uVar1;
    uVar2 = 0x80182001;
  }
  else {
    *param_2 = *param_1 + param_1[3];
    param_1[3] = param_1[3] + *param_3;
    uVar2 = 0;
  }
  return uVar2;
}

