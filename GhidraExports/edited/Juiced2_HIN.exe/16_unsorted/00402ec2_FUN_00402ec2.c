// FUN_00402ec2 at 00402ec2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402ec2(size_t param_1)

{
  int in_EAX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  void *_Dst;
  int iVar6;
  undefined4 *puVar7;
  
  FUN_0040c480((undefined4 *)(in_EAX + 0x24));
  FUN_00402e4d();
  uVar1 = FUN_004010f2();
  uVar2 = FUN_004010f2();
  uVar3 = FUN_004010f2();
  uVar4 = FUN_004010f2();
  *(uint *)(in_EAX + 0x38) = uVar4 ^ uVar3 << 0x10;
  *(uint *)(in_EAX + 0x3c) = (uVar2 ^ uVar1 << 0x10) & 0xffff0000 | (uVar3 ^ uVar2 << 0x10) >> 0x10;
  FUN_00401682();
  *(undefined4 *)(in_EAX + 8) = 0;
  *(undefined4 *)(in_EAX + 4) = 1;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  piVar5 = FUN_0056f6d0();
  if (piVar5 != (int *)0x0) {
    param_1 = 0;
    _DAT_0079863c = 0x10040026;
    _DAT_00798640 = 0x10040027;
    _DAT_00798644 = 0x10040029;
    _DAT_00798648 = 0x10040028;
    Ordinal_5331(0,DAT_007a0b58,4,&DAT_0079863c,&param_1,0,0);
    piVar5 = FUN_00571db0();
    _Dst = (void *)FUN_0056e300(param_1,0x10,0,0,piVar5);
    DAT_0079864c = _Dst;
    _memset(_Dst,0,param_1);
    puVar7 = &DAT_00798650;
    for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    Ordinal_5331(0,DAT_007a0b58,4,&DAT_0079863c,&param_1,_Dst,&DAT_00798650);
    DAT_00798638 = 1;
  }
  return;
}

