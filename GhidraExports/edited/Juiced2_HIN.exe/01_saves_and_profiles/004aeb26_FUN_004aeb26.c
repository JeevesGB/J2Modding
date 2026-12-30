// FUN_004aeb26 at 004aeb26

void __thiscall FUN_004aeb26(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  int aiStack_c0 [3];
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined1 auStack_74 [4];
  int *piStack_70;
  undefined4 *local_6c;
  uint uStack_64;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_74;
  local_6c = (undefined4 *)0x0;
  uStack_84 = 0x4aeb4e;
  iVar1 = (**(code **)(**(int **)this + 0x40))();
  if (iVar1 == 0) {
    uStack_84 = 0x4aeb59;
    local_6c = (undefined4 *)(**(code **)(**(int **)this + 0x38))();
  }
  uStack_84 = 4;
  iStack_88 = param_1;
  uStack_8c = 0x4aeb69;
  (**(code **)(**(int **)this + 0x20))();
  uStack_8c = 0x10;
  iStack_90 = param_1 + 0x34;
  uStack_94 = 0x4aeb76;
  (**(code **)(**(int **)this + 0x20))();
  uStack_94 = 4;
  iStack_98 = param_1 + 8;
  uStack_9c = 0x4aeb82;
  (**(code **)(**(int **)this + 0x20))();
  uStack_9c = 4;
  iStack_a0 = param_1 + 0xc;
  uStack_a4 = 0x4aeb8e;
  (**(code **)(**(int **)this + 0x20))();
  uStack_a4 = 4;
  iStack_a8 = param_1 + 4;
  uStack_ac = 0x4aeb9a;
  (**(code **)(**(int **)this + 0x20))();
  uStack_ac = 4;
  iStack_b0 = param_1 + 0x10;
  uStack_b4 = 0x4aeba6;
  (**(code **)(**(int **)this + 0x20))();
  uStack_b4 = 4;
  aiStack_c0[2] = param_1 + 0x20;
  aiStack_c0[1] = 0x4aebb2;
  (**(code **)(**(int **)this + 0x20))();
  aiStack_c0[1] = 4;
  aiStack_c0[0] = param_1 + 0x14;
  iStack_c4 = 0x4aebbe;
  (**(code **)(**(int **)this + 0x20))();
  iStack_c4 = 4;
  uStack_c8 = param_1 + 0x18;
  uStack_cc = 0x4aebca;
  (**(code **)(**(int **)this + 0x20))();
  uStack_cc = 4;
  (**(code **)(**(int **)this + 0x20))(param_1 + 0x1c);
  aiStack_c0[0] = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2;
  (**(code **)(**(int **)this + 0x20))(aiStack_c0,4);
  uStack_cc = 0;
  if (uStack_c8 != 0) {
    do {
      FUN_004a390e();
      uStack_cc = uStack_cc + 1;
    } while (uStack_cc < uStack_c8);
  }
  piVar2 = FUN_00571db0();
  puVar6 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    puVar6 = FUN_0046a417(puVar3);
  }
  FUN_0046b3cd(1);
  FUN_0049d9f1();
  local_6c = puVar6;
  piVar2 = FUN_00571db0();
  uVar5 = 0;
  piVar2 = (int *)FUN_0056e300(0x400,0x10,0,0,piVar2);
  if (piVar2 == (int *)0x0) {
    piStack_70 = (int *)0x0;
  }
  else {
    piVar4 = FUN_004f31e4("Char01");
    piStack_70 = FUN_0049d580(piVar2,(int *)piVar4[2]);
  }
  if (uStack_c8 != 8) {
    do {
      FUN_004a390e();
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8 - uStack_c8);
  }
  iVar1 = (**(code **)(**(int **)this + 0x40))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)this + 0x38))();
    uStack_cc = iVar1 - iStack_c4;
    (**(code **)(**(int **)this + 0x20))(&uStack_cc,4);
  }
  FUN_0049da1b();
  __security_check_cookie(uStack_64 ^ (uint)&uStack_cc);
  return;
}

