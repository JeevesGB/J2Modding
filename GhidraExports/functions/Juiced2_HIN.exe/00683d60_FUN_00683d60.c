// FUN_00683d60 at 00683d60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00683d60(void *this,undefined4 *param_1)

{
  int *piVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  uint uVar2;
  byte *in_stack_ffffff94;
  int in_stack_ffffff98;
  int local_48;
  byte *pbStack_44;
  int iStack_40;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char local_24 [36];
  
  uVar2 = 0;
  do {
    if (param_1[uVar2 + 9] == 0) {
      FUN_00570730(this,local_24,"cheer1");
      local_34 = *param_1;
      local_30 = param_1[1];
      local_2c = param_1[2];
      this = extraout_ECX;
      if (DAT_007a0ae0 != 0) {
        FUN_0040c3eb((undefined4 *)&stack0xffffff94);
        FUN_00532240(&local_48,in_stack_ffffff94,in_stack_ffffff98);
        piVar1 = FUN_0052eaa0(DAT_007a0ae0);
        this = extraout_ECX_00;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x78))();
          (**(code **)(*piVar1 + 0x24))();
          in_stack_ffffff98 = _DAT_007687e8;
          (**(code **)(*piVar1 + 0x30))();
          in_stack_ffffff94 = (byte *)(longlong)ROUND(_DAT_007687f0);
          (**(code **)(*piVar1 + 0x38))();
          (**(code **)(*piVar1 + 0x48))(_DAT_007687ec);
          (**(code **)(*piVar1 + 0x44))(_DAT_00768800);
          (**(code **)(*piVar1 + 0x40))(_DAT_007687fc);
          this = extraout_ECX_01;
          if (uVar2 == 1) {
            this = (void *)0x0;
            if (DAT_007a1004 != (int *)0x0) {
              (**(code **)(*DAT_007a1004 + 0x48))();
              pbStack_44 = (byte *)0xffffffff;
              iStack_40 = -1;
              FUN_0042b796();
              in_stack_ffffff94 = pbStack_44;
              in_stack_ffffff98 = iStack_40;
              (**(code **)(*piVar1 + 0x18))();
              this = extraout_ECX_02;
            }
          }
        }
        param_1[uVar2 + 9] = piVar1;
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  return;
}

