// FUN_00549214 at 00549214

uint FUN_00549214(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (param_4 != -1) {
    FUN_00968859(param_4,param_1);
  }
  uVar3 = FUN_00549144(param_2);
  if ((int)uVar3 == 0) {
    uVar2 = -(uint)((int)((ulonglong)uVar3 >> 0x20) != 0xff) & 0x65b;
  }
  else {
    iVar1 = FUN_00548f5a(param_1,param_3);
    uVar2 = (-(uint)(iVar1 != 0) & 0xfffff9a5) + 0x65b;
  }
  return uVar2;
}

