// FUN_00df5022 at 00df5022

/* WARNING: Removing unreachable block (ram,0x00df51bd) */

void FUN_00df5022(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char *unaff_retaddr;
  int *in_stack_00000030;
  
  while( true ) {
    LOCK();
    *unaff_retaddr = *unaff_retaddr + -1;
    UNLOCK();
    if (-1 < *unaff_retaddr) break;
    do {
    } while (*unaff_retaddr < '\x01');
  }
  do {
    iVar6 = 10;
    iVar7 = -4;
    do {
      piVar1 = *(int **)((int)&PTR_DAT_00df9804 + iVar7);
      if (piVar1[9] != -0xcb0e6e8) {
        piVar8 = piVar1;
        for (iVar7 = 0x100; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar8 = 0;
          piVar8 = piVar8 + 1;
        }
        piVar1[9] = -0xcb0e6e8;
        LOCK();
        *unaff_retaddr = unaff_retaddr[1];
        UNLOCK();
        param_1 = param_1 + -0x1b;
        piVar1[6] = (int)in_stack_00000030;
        iVar7 = *in_stack_00000030;
        if (in_stack_00000030[3] == 0x50) {
          puVar4 = &DAT_00d20000;
        }
        else {
          puVar4 = &DAT_00d21000;
        }
        *piVar1 = (int)puVar4 - param_1;
        piVar1[1] = iVar7 - param_1;
        piVar1[2] = param_2;
        piVar1[3] = param_1;
        *(undefined1 *)(piVar1 + 4) = 0x95;
        piVar1[5] = (int)piVar1;
        piVar1[7] = (int)&param_2;
        if (in_stack_00000030[3] == 0x50) {
          ppuVar5 = &PTR_DAT_00a0fa28;
        }
        else {
          ppuVar5 = &PTR_DAT_00a0fa10;
        }
        piVar1[8] = (int)ppuVar5;
        piVar1[10] = (int)&DAT_00df6000;
        uVar2 = *(undefined4 *)(piVar1[1] + piVar1[3]);
        iVar7 = piVar1[4];
        *(char *)(piVar1 + 4) = (char)piVar1[4] + (char)uVar2;
        piVar1[1] = piVar1[1] + 4;
        uVar3 = *(uint *)((uint)(byte)((char)((uint)uVar2 >> 8) + (char)iVar7) * 4 +
                         *piVar1 + piVar1[3]);
        cpuid_Version_info(1);
                    /* WARNING: Could not recover jumptable at 0x00df51d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((uVar3 >> 0x16 | uVar3 << 10) + piVar1[3]))();
        return;
      }
      iVar6 = iVar6 + -1;
      iVar7 = iVar7 + 4;
    } while (iVar6 != 0);
  } while( true );
}

