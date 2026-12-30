// thunk_FUN_00df5014 at 00df5000

/* WARNING: Removing unreachable block (ram,0x00df51bd) */

void thunk_FUN_00df5014(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  int *extraout_ECX;
  int iVar7;
  int unaff_EDI;
  int *piVar8;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  iVar4 = FUN_00df5022();
  *extraout_ECX = *extraout_ECX + iVar4;
  while( true ) {
    LOCK();
    FUN_00df5014 = FUN_00df5014 + -1;
    UNLOCK();
    if (-1 < FUN_00df5014) break;
    do {
    } while (FUN_00df5014 < '\x01');
  }
  do {
    iVar7 = 10;
    iVar4 = -4;
    do {
      piVar1 = *(int **)((int)&PTR_DAT_00df9804 + iVar4);
      if (piVar1[9] != -0xcb0e6e8) {
        piVar8 = piVar1;
        for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar8 = 0;
          piVar8 = piVar8 + 1;
        }
        piVar1[9] = -0xcb0e6e8;
        LOCK();
        FUN_00df5014 = 2;
        UNLOCK();
        iVar4 = ((uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200
                 | (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
                 (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
                 (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                 (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000) - 0x1b;
        piVar1[6] = (int)param_2;
        iVar7 = *param_2;
        if (param_2[3] == 0x50) {
          puVar5 = &DAT_00d20000;
        }
        else {
          puVar5 = &DAT_00d21000;
        }
        *piVar1 = (int)puVar5 - iVar4;
        piVar1[1] = iVar7 - iVar4;
        piVar1[2] = unaff_EDI;
        piVar1[3] = iVar4;
        *(undefined1 *)(piVar1 + 4) = 0x95;
        piVar1[5] = (int)piVar1;
        piVar1[7] = (int)&stack0xffffffe0;
        if (param_2[3] == 0x50) {
          ppuVar6 = &PTR_DAT_00a0fa28;
        }
        else {
          ppuVar6 = &PTR_DAT_00a0fa10;
        }
        piVar1[8] = (int)ppuVar6;
        piVar1[10] = (int)&DAT_00df6000;
        uVar2 = *(undefined4 *)(piVar1[1] + piVar1[3]);
        iVar4 = piVar1[4];
        *(char *)(piVar1 + 4) = (char)piVar1[4] + (char)uVar2;
        piVar1[1] = piVar1[1] + 4;
        uVar3 = *(uint *)((uint)(byte)((char)((uint)uVar2 >> 8) + (char)iVar4) * 4 +
                         *piVar1 + piVar1[3]);
        cpuid_Version_info(1);
                    /* WARNING: Could not recover jumptable at 0x00df51d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((uVar3 >> 0x16 | uVar3 << 10) + piVar1[3]))();
        return;
      }
      iVar7 = iVar7 + -1;
      iVar4 = iVar4 + 4;
    } while (iVar7 != 0);
  } while( true );
}

