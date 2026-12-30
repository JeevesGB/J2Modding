// FUN_008a56e2 at 008a56e2

undefined4 __thiscall FUN_008a56e2(int param_1,double param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_1c [5];
  uint uStack_8;
  
  if (param_2._0_4_ == 0 && param_2._4_4_ == 0) {
    uVar2 = FUN_008a362d(0x9c);
  }
  else {
    local_1c[4] = param_2._0_4_;
    uStack_8 = param_2._4_4_ & 0x7fffffff;
    uVar1 = (ulonglong)param_2 & 0x7fffffffffffffff;
    param_2 = (double)((ulonglong)(param_2._4_4_ & 0x80000000) << 0x20);
    local_1c[0] = 0x18d;
    local_1c[1] = 399;
    local_1c[2] = 400;
    local_1c[3] = 0x18e;
    param_2 = -(double)(longlong)param_2 + (double)uVar1;
    for (uVar4 = 0; (1024.0 < param_2 != (param_2 == 1024.0) && (uVar4 < 3)); uVar4 = uVar4 + 1) {
      param_2 = param_2 * 0.0009765625;
    }
    uVar2 = FUN_008a362d(0x192);
    uVar3 = FUN_008a362d(local_1c[uVar4]);
    FUN_0087cfb6();
    FUN_0087dcf1((undefined4 *)(param_1 + 100),uVar2,param_2,uVar3);
    uVar2 = *(undefined4 *)(param_1 + 100);
  }
  return uVar2;
}

