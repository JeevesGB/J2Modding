// FUN_0061d28f at 0061d28f

byte FUN_0061d28f(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  
  uVar2 = FUN_0061d228(param_1 + 0x54,0x7ac);
  uVar1 = *(uint *)(param_1 + 0x7e4);
  bVar4 = (*(uint *)(param_1 + 0x7bc) ^ uVar1 ^ uVar2) == 0x1234abcd;
  if ((*(uint *)(param_1 + 0x7c8) ^ uVar1 ^ uVar2) == 0x5689cdfa) {
    bVar4 = bVar4 | 2;
  }
  if ((*(uint *)(param_1 + 0x7d8) ^ uVar1 ^ uVar2) == 0x6532ace0) {
    bVar4 = bVar4 | 4;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar2;
  }
  iVar3 = FUN_00474a2f((uint *)(param_1 + 0x7bc),0x30);
  if (iVar3 == *(int *)(param_1 + 0x7ec)) {
    bVar4 = bVar4 | 8;
  }
  return bVar4;
}

