// FUN_009ca78b at 009ca78b

int FUN_009ca78b(undefined4 param_1,int param_2,uint param_3,uint *param_4,undefined4 *param_5)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int local_8;
  
  local_8 = 0;
  param_2 = FUN_00976bf6(param_1,param_2,param_3,&local_8);
  if ((-1 < param_2) && (local_8 != 0)) {
    param_3 = 0;
    param_2 = FUN_00976b5a(local_8,&param_3);
    uVar4 = param_3;
    if ((-1 < param_2) && (param_3 != 0)) {
      uVar2 = -(uint)((int)((ulonglong)param_3 * 0x10 >> 0x20) != 0) |
              (uint)((ulonglong)param_3 * 0x10);
      puVar1 = (uint *)FUN_00543191(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
      if (puVar1 == (uint *)0x0) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = puVar1 + 1;
        *puVar1 = uVar4;
        _vector_constructor_iterator_(puVar3,0x10,uVar4,(_func_void_ptr_void_ptr *)&LAB_009ca16a);
      }
      uVar4 = 0;
      if (puVar3 == (uint *)0x0) {
        param_2 = -0x7ff8fff2;
      }
      else {
        if (param_3 != 0) {
          do {
            param_2 = FUN_009ca25f(local_8,uVar4);
            if (param_2 < 0) {
              FUN_009ca5f0(3);
              return param_2;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < param_3);
        }
        *param_4 = param_3;
        *param_5 = puVar3;
      }
    }
  }
  return param_2;
}

