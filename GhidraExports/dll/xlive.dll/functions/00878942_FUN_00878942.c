// FUN_00878942 at 00878942

void __thiscall FUN_00878942(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_f8 [4];
  int local_e8;
  int local_e4;
  int local_e0;
  undefined1 local_d0 [200];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar3 = 0;
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x40),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 8),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x24),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x28),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x30),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x38),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    uVar4 = 0;
  }
  else {
    piVar1 = local_f8;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar1 = 0;
      piVar1 = piVar1 + 1;
    }
    if (param_2 == 0) {
LAB_008789a8:
      uVar3 = 1;
    }
    else {
      piVar1 = (int *)(param_3 + 0xc);
      do {
        if (*piVar1 != 0) {
          uVar3 = uVar3 + piVar1[-1];
          local_f8[*piVar1] = local_f8[*piVar1] + piVar1[-1];
        }
        piVar1 = piVar1 + 4;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      if (uVar3 == 0) goto LAB_008789a8;
    }
    uVar4 = 0x2a;
    FUN_00875ebc(0x2a,(uint)(local_f8[1] * 100) / uVar3);
    uVar4 = FUN_00876499(uVar4);
    FUN_00547c82(local_d0,100,uVar4);
    iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 8),local_d0);
    if (iVar2 < 0) goto LAB_00878d0e;
    uVar4 = 0x2a;
    FUN_00875ebc(0x2a,(uint)(local_f8[2] * 100) / uVar3);
    uVar4 = FUN_00876499(uVar4);
    FUN_00547c82(local_d0,100,uVar4);
    iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0xc),local_d0);
    if (iVar2 < 0) goto LAB_00878d0e;
    uVar4 = 0x2a;
    FUN_00875ebc(0x2a,(uint)(local_f8[3] * 100) / uVar3);
    uVar4 = FUN_00876499(uVar4);
    FUN_00547c82(local_d0,100,uVar4);
    iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0x10),local_d0);
    if (iVar2 < 0) goto LAB_00878d0e;
    uVar4 = 0x2a;
    FUN_00875ebc(0x2a,(uint)(local_e8 * 100) / uVar3);
    uVar4 = FUN_00876499(uVar4);
    FUN_00547c82(local_d0,100,uVar4);
    iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0x14),local_d0);
    if (iVar2 < 0) goto LAB_00878d0e;
    uVar4 = 0x2a;
    FUN_00875ebc(0x2a,(uint)(local_e4 * 100) / uVar3);
    uVar4 = FUN_00876499(uVar4);
    FUN_00547c82(local_d0,100,uVar4);
    iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0x18),local_d0);
    if (iVar2 < 0) goto LAB_00878d0e;
    uVar4 = 0x2a;
    FUN_00875ebc(0x2a,(uint)(local_e0 * 100) / uVar3);
    uVar4 = FUN_00876499(uVar4);
    FUN_00547c82(local_d0,100,uVar4);
    iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0x1c),local_d0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x40),0);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 8),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x24),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x28),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x30),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x38),1);
    if (iVar2 < 0) goto LAB_00878d0e;
    uVar4 = 1;
  }
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x3c),uVar4);
LAB_00878d0e:
  FUN_0045228a();
  return;
}

