// FUN_004f0fae at 004f0fae

int FUN_004f0fae(uint param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int local_c;
  uint local_8;
  
  if ((((param_4 == 0) || (param_5 == 0)) || (param_2 == 0)) || (param_3 == 0)) {
    local_c = -0x7ff8ffa9;
  }
  else {
    local_c = 0;
    uVar6 = param_1 & 0xfffff000;
    uVar5 = param_1 - uVar6 & 0xffff;
    uVar1 = uVar5 + param_3;
    local_8 = uVar5;
    do {
      param_3 = uVar1;
      FUN_004f2c5a(uVar6,&local_8,&param_3);
      for (; uVar2 = local_8, local_8 < param_3; local_8 = local_8 + param_1) {
        uVar3 = (local_8 + 0x1000 & 0xfffff000) - local_8;
        param_1 = param_3 - local_8;
        if (uVar3 <= param_3 - local_8) {
          param_1 = uVar3;
        }
        uVar4 = FUN_004f0f3b((local_8 - uVar5) + param_2,param_1 >> 2);
        local_c = FUN_004f2845(uVar2 + uVar6,param_1,uVar4);
        if (local_c < 0) {
          return local_c;
        }
      }
    } while (local_8 < uVar1);
  }
  return local_c;
}

