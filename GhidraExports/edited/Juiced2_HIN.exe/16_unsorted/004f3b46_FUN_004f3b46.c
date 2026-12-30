// FUN_004f3b46 at 004f3b46

void __thiscall FUN_004f3b46(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  void *this_00;
  int unaff_EDI;
  int *piStack_a8;
  int iVar3;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  int iVar4;
  byte bStack_85;
  char *pcStack_80;
  int iVar5;
  undefined4 *puVar6;
  uint uStack_6c;
  undefined4 uStack_5c;
  uint uStack_58;
  char acStack_54 [8];
  void *local_4c [2];
  int local_44 [2];
  char acStack_3c [48];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&uStack_5c;
  uStack_6c = 2;
  local_4c[0] = this;
  (**(code **)(**(int **)this + 0x14))();
  FUN_00418b31(&uStack_5c);
  FUN_0063f710((int)local_44);
  puVar6 = (undefined4 *)0x20;
  param_1[9] = param_1[9] ^ (local_44[0] << 7 ^ param_1[9]) & 0x80U;
  (**(code **)(**(int **)this + 0x14))();
  pcStack_80 = (char *)0x4f3bc7;
  FUN_0040cb25(acStack_3c);
  iVar5 = 0x20;
  pcStack_80 = acStack_3c;
  (**(code **)(**(int **)this + 0x14))();
  FUN_0040cb25((char *)local_44);
  iVar4 = 0;
  (**(code **)(**(int **)this + 0x14))();
  FUN_0040cb25((char *)local_4c);
  (**(code **)(**(int **)this + 0x14))();
  puStack_98 = (undefined4 *)0x4f3c18;
  FUN_0040cb25(acStack_54);
  FUN_0063fb10();
  puStack_98 = (undefined4 *)0x4f3c31;
  FUN_0063f710((int)&stack0xffffff98);
  param_1[9] = param_1[9] ^ (unaff_EDI << 3 ^ param_1[9]) & 0x78U;
  puStack_98 = (undefined4 *)((int)&pcStack_80 + 3);
  uStack_9c = 0x4f3c53;
  (**(code **)(*(int *)*puVar6 + 0x14))();
  bStack_85 = (byte)((uint)local_44 >> 0x18);
  uStack_9c = 0xf;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) ^ (*(byte *)(param_1 + 10) ^ bStack_85) & 0x1f;
  (**(code **)(*(int *)*puVar6 + 0x14))();
  piStack_a8 = (int *)0x4f3c78;
  FUN_0063f710((int)(param_1 + 0x10));
  piStack_a8 = (int *)0x4f3c85;
  FUN_0063f710((int)&uStack_6c);
  iVar3 = 4;
  param_1[9] = param_1[9] ^ (param_1[9] ^ uStack_6c) & 7;
  piStack_a8 = param_1 + 0x42;
  (**(code **)(*(int *)*puVar6 + 0x14))();
  (**(code **)(*(int *)*puVar6 + 0x14))(param_1 + 0x43,4);
  if ((*(byte *)(param_1 + 9) & 0x80) == 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0x34,0x10,0,0,piVar1);
    if (iVar2 != 0) {
      FUN_00485472();
    }
    FUN_00453954();
    FUN_00499ee3();
  }
  else {
    piVar1 = FUN_00571db0();
    puVar6 = (undefined4 *)FUN_0056e300(0x1c,0x10,0,0,piVar1);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_00494e09(this_00,puVar6);
    }
    FUN_00453954();
    FUN_00499ee3();
  }
  if (iVar3 != 0) {
    FUN_0056f0d0();
  }
  (**(code **)(*(int *)param_1[0x44] + 0x24))(&uStack_9c);
  piVar1 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x6c,0x10,0,0,piVar1);
  if (iVar3 != 0) {
    FUN_0049571b();
  }
  FUN_00453954();
  FUN_0042a213();
  if (piStack_a8 != (int *)0x0) {
    FUN_0056f0d0();
  }
  FUN_0049580e(param_1[0x45]);
  FUN_006758c0((int)(param_1 + 0x52));
  FUN_0063f710((int)&stack0xffffff7c);
  piStack_a8 = (int *)0x0;
  param_1[9] = param_1[9] ^ (iVar4 << 8 ^ param_1[9]) & 0x700U;
  FUN_0042a213();
  FUN_0063f710((int)&stack0xffffff84);
  if (iVar5 != 0) {
    FUN_0063f710((int)&piStack_a8);
    iVar4 = 0;
    FUN_0042a213();
    FUN_0063f410(&stack0xffffff6c,piStack_a8,1);
    FUN_0042a213();
    if (iVar4 != 0) {
      FUN_0056f0d0();
    }
    (**(code **)(*(int *)*puStack_98 + 0x14))(*(undefined4 *)(*param_1 + 0xc),piStack_a8);
  }
  iVar4 = (**(code **)(*(int *)*puStack_98 + 0x40))();
  if (iVar4 == 0) {
    FUN_0063f710((int)&stack0xffffff6c);
  }
  FUN_00418b4b();
  __security_check_cookie(uStack_58 ^ (uint)&piStack_a8);
  return;
}

