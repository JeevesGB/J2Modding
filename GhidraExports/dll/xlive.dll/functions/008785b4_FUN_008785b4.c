// FUN_008785b4 at 008785b4

void __thiscall FUN_008785b4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined1 local_d0 [200];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar3 = 0;
  local_d8 = 0;
  local_d4 = 0;
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),1);
    if (iVar1 < 0) goto LAB_0087874a;
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 8),0);
    if (iVar1 < 0) goto LAB_0087874a;
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
    if (iVar1 < 0) goto LAB_0087874a;
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),0);
    if (iVar1 < 0) goto LAB_0087874a;
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
    if (iVar1 < 0) goto LAB_0087874a;
    uVar4 = 0;
  }
  else {
    if (param_2 == 0) {
LAB_00878627:
      uVar3 = 1;
    }
    else {
      piVar2 = (int *)(param_3 + 8);
      local_dc = param_2;
      do {
        iVar1 = *piVar2;
        uVar3 = uVar3 + iVar1;
        if (piVar2[1] == 0) {
          local_d8 = local_d8 + iVar1;
        }
        else {
          local_d4 = local_d4 + iVar1;
        }
        piVar2 = piVar2 + 4;
        local_dc = local_dc + -1;
      } while (local_dc != 0);
      if (uVar3 == 0) goto LAB_00878627;
    }
    uVar4 = 0x29;
    FUN_00875ebc(0x29,(uint)(local_d8 * 100) / uVar3);
    uVar4 = FUN_00876499(uVar4);
    FUN_00547c82(local_d0,100,uVar4);
    iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 8),local_d0);
    if (iVar1 < 0) goto LAB_0087874a;
    uVar4 = 0x28;
    FUN_00875ebc(0x28,(uint)(local_d4 * 100) / uVar3);
    uVar4 = FUN_00876499(uVar4);
    FUN_00547c82(local_d0,100,uVar4);
    iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0xc),local_d0);
    if (iVar1 < 0) goto LAB_0087874a;
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),0);
    if (iVar1 < 0) goto LAB_0087874a;
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 8),1);
    if (iVar1 < 0) goto LAB_0087874a;
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),1);
    if (iVar1 < 0) goto LAB_0087874a;
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),1);
    if (iVar1 < 0) goto LAB_0087874a;
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),1);
    if (iVar1 < 0) goto LAB_0087874a;
    uVar4 = 1;
  }
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),uVar4);
LAB_0087874a:
  FUN_0045228a();
  return;
}

