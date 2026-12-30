// FUN_0076035f at 0076035f

undefined4 FUN_0076035f(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  
  if (param_1 == 0x43) {
    cVar1 = FUN_0076022d();
  }
  else if (param_1 == 0x44) {
    cVar1 = FUN_00760cca(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                         param_2 + 0x14);
  }
  else if (param_1 == 0x45) {
    cVar1 = FUN_0076026b();
  }
  else {
    if (param_1 != 0x46) {
      return 0xc0ef093b;
    }
    cVar1 = FUN_007602ee();
  }
  *(uint *)(param_4 + 4) = (uint)(cVar1 == '\0');
  return 0xc0ef093b;
}

