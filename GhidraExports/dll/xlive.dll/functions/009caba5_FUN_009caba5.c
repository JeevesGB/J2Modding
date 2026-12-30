// FUN_009caba5 at 009caba5

int FUN_009caba5(undefined4 param_1,int param_2,uint param_3,uint *param_4,undefined4 *param_5)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int local_8;
  
  uVar4 = 0;
  local_8 = 0;
  param_2 = FUN_00976bf6(param_1,param_2,param_3,&local_8);
  if ((-1 < param_2) && (local_8 != 0)) {
    param_3 = 0;
    param_2 = FUN_00976b5a(local_8,&param_3);
    uVar1 = param_3;
    if ((-1 < param_2) && (param_3 != 0)) {
      uVar3 = -(uint)((int)((ulonglong)param_3 * 0x38 >> 0x20) != 0) |
              (uint)((ulonglong)param_3 * 0x38);
      puVar2 = (uint *)FUN_00543191(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
      if (puVar2 == (uint *)0x0) {
        puVar5 = (uint *)0x0;
      }
      else {
        puVar5 = puVar2 + 1;
        *puVar2 = uVar1;
        _vector_constructor_iterator_(puVar5,0x38,uVar1,(_func_void_ptr_void_ptr *)&DAT_009ca1b2);
      }
      if (puVar5 == (uint *)0x0) {
        param_2 = -0x7ff8fff2;
      }
      else {
        puVar2 = puVar5;
        if (param_3 != 0) {
          do {
            param_2 = (**(code **)(*puVar2 + 4))(local_8,uVar4);
            if (param_2 < 0) {
              if (puVar5[-1] != 0) {
                (**(code **)*puVar5)(3);
                return param_2;
              }
              FUN_005431b5(puVar5 + -1);
              return param_2;
            }
            uVar4 = uVar4 + 1;
            puVar2 = puVar2 + 0xe;
          } while (uVar4 < param_3);
        }
        *param_4 = param_3;
        *param_5 = puVar5;
      }
    }
  }
  return param_2;
}

