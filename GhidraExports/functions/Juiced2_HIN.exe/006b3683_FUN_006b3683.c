// FUN_006b3683 at 006b3683

undefined4 __cdecl FUN_006b3683(uint *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 == (uint *)0x0) {
    FUN_006b3451();
  }
  if (param_2 == (void *)0x0) {
    FUN_006b3451();
  }
  if (param_1[7] < 0x41) {
    while (param_3 != 0) {
      if ((param_1[7] == 0) && (0x3f < param_3)) {
        FUN_006b3491((int)param_2);
        FUN_006b342a(0x15c);
        uVar2 = *param_1;
        *param_1 = *param_1 + 0x200;
        param_1[1] = param_1[1] + (uint)(0xfffffdff < uVar2);
        param_2 = (void *)((int)param_2 + 0x40);
        param_3 = param_3 - 0x40;
      }
      else {
        uVar2 = 0x40 - param_1[7];
        if (param_3 < uVar2) {
          uVar2 = param_3;
        }
        _memcpy((void *)(param_1[7] + 0x20 + (int)param_1),param_2,uVar2);
        param_1[7] = param_1[7] + uVar2;
        param_2 = (void *)((int)param_2 + uVar2);
        param_3 = param_3 - uVar2;
        if (param_1[7] == 0x40) {
          FUN_006b3491((int)(param_1 + 8));
          FUN_006b342a(0x15c);
          uVar2 = *param_1;
          *param_1 = *param_1 + 0x200;
          param_1[1] = param_1[1] + (uint)(0xfffffdff < uVar2);
          param_1[7] = 0;
        }
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x10;
  }
  return uVar1;
}

