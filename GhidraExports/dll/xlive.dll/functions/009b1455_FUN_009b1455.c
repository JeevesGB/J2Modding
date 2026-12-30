// FUN_009b1455 at 009b1455

undefined4 __thiscall FUN_009b1455(uint *param_1,uint param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_3;
  uVar2 = param_2;
  while( true ) {
    if (param_1[(uVar2 & 3) + 2] == 0) {
      *param_4 = param_2;
      param_4[1] = uVar1;
      param_1[(uVar2 & 3) + 2] = (uint)param_4;
      return 1;
    }
    param_1 = (uint *)param_1[(uVar2 & 3) + 2];
    if ((*param_1 == param_2) && (param_1[1] == uVar1)) break;
    uVar2 = uVar2 >> 2 | param_3 << 0x1e;
    param_3 = param_3 >> 2;
  }
  return 0;
}

