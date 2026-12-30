// FUN_0096f551 at 0096f551

undefined4 __thiscall FUN_0096f551(int param_1,undefined4 *param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 local_c;
  int local_8;
  
  iVar7 = 0;
  local_8 = 0;
  bVar2 = false;
  local_c = 1;
  piVar6 = (int *)(param_1 + 0x26c);
  do {
    if (piVar6[-1] == 0x14) {
      if (piVar6[2] < 0) {
        return *(undefined4 *)(iVar7 * 0x14 + 0x274 + param_1);
      }
      local_8 = *piVar6;
      iVar1 = piVar6[0x176];
      if ((uint)*(ushort *)(iVar1 + 0xe2) + (uint)*(ushort *)(iVar1 + 0xe0) != 1) {
        iVar9 = 0;
        pcVar8 = (char *)(iVar1 + 0xe4);
        do {
          if (((*pcVar8 != '\0') && (*pcVar8 != '\x14')) && (*(int *)(pcVar8 + 4) == 0)) {
            local_c = 0;
            break;
          }
          iVar9 = iVar9 + 1;
          pcVar8 = pcVar8 + 8;
        } while (iVar9 < 0x20);
        iVar9 = 0;
        piVar3 = (int *)(iVar1 + 0x1e4);
        do {
          if (((*piVar3 != 0) && (*piVar3 != 0x14)) && (piVar3[1] == 0)) {
            local_c = 0;
            break;
          }
          iVar9 = iVar9 + 1;
          piVar3 = piVar3 + 3;
        } while (iVar9 < 4);
      }
    }
    else if (-1 < piVar6[2]) {
      bVar2 = true;
    }
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 5;
    if (0x23 < iVar7) {
      if ((local_8 == 0) || (!bVar2)) {
        return 0x80151100;
      }
      uVar4 = FUN_008ee09c(2,local_8,local_c);
      uVar5 = 1;
      if (1 < uVar4) {
        if (uVar4 == 2) {
          *param_2 = 2;
          return 0;
        }
        uVar5 = 3;
        if (uVar4 != 3) {
          return 0x80150007;
        }
      }
      *param_2 = uVar5;
      return 0;
    }
  } while( true );
}

