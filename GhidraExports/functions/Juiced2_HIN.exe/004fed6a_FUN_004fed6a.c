// FUN_004fed6a at 004fed6a

undefined4 FUN_004fed6a(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  iVar1 = DAT_007992a8;
  iVar5 = 0;
  piVar4 = (int *)(DAT_007992b4 + 0x148);
  do {
    if (*(int *)(iVar1 + 0x14) == 1) {
      iVar2 = FUN_004f6765(iVar5);
      if (*(int *)(*(int *)(iVar2 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8 != *param_1)
      goto LAB_004fedc0;
LAB_004fedd5:
      uVar3 = 1;
      if (iVar5 == -1) break;
      iVar2 = *(int *)(*param_1 + 0x44);
      if (*(int *)(iVar1 + 0x24) == 2) {
        if (param_2 == 0x22) {
          return 1;
        }
        if (param_2 == 0x30) {
          return 1;
        }
        if (param_2 == 0x31) {
switchD_004fee16_caseD_12:
          bVar6 = iVar5 == 0;
          goto LAB_004fedfe;
        }
        if (param_2 != 0x32) break;
switchD_004fee16_caseD_13:
        bVar6 = iVar5 == 1;
      }
      else {
        switch(param_2) {
        case 0x12:
        case 0x1c:
          goto switchD_004fee16_caseD_12;
        case 0x13:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
          goto switchD_004fee16_caseD_13;
        case 0x14:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
          bVar6 = iVar5 == 2;
          goto LAB_004fedfe;
        case 0x15:
        case 0x22:
        case 0x2f:
          goto switchD_004fee16_caseD_15;
        case 0x16:
          bVar6 = iVar5 == 2;
          break;
        case 0x17:
          bVar6 = iVar5 == 2;
          goto LAB_004fee33;
        case 0x18:
          bVar6 = iVar5 == 2;
          goto LAB_004fee46;
        case 0x19:
          bVar6 = iVar5 == 1;
          break;
        case 0x1a:
          bVar6 = iVar5 == 1;
LAB_004fee33:
          if (bVar6) goto LAB_004fee35;
          goto switchD_004fee16_default;
        case 0x1b:
          bVar6 = iVar5 == 1;
LAB_004fee46:
          if (bVar6) goto switchD_004fee16_caseD_20;
          goto switchD_004fee16_default;
        case 0x1d:
          if ((iVar5 == 0) && (iVar2 != 1)) {
            return 1;
          }
          goto switchD_004fee16_default;
        case 0x1e:
          if (iVar2 == 1) {
            return 1;
          }
        case 0x1f:
          if (iVar2 == 2) {
            return 1;
          }
        case 0x20:
          goto switchD_004fee16_caseD_20;
        case 0x21:
          goto switchD_004fee16_caseD_21;
        default:
          goto switchD_004fee16_default;
        }
        if (!bVar6) break;
        if (iVar2 == 1) {
          return 1;
        }
LAB_004fee35:
        if (iVar2 == 2) {
          return 1;
        }
        if (iVar2 == 3) {
          return 1;
        }
        if (iVar2 == 0) {
          return 1;
        }
switchD_004fee16_caseD_20:
        if (iVar2 == 3) {
          return 1;
        }
switchD_004fee16_caseD_21:
        if (iVar2 == 4) {
          return 1;
        }
        bVar6 = iVar2 == 5;
      }
LAB_004fedfe:
      if (bVar6) {
        return 1;
      }
      break;
    }
    if ((piVar4[-2] != 0) && (*piVar4 == *param_1)) goto LAB_004fedd5;
LAB_004fedc0:
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 9;
  } while (iVar5 < 3);
switchD_004fee16_default:
  uVar3 = 0;
switchD_004fee16_caseD_15:
  return uVar3;
}

