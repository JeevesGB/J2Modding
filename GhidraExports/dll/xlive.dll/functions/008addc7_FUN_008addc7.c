// FUN_008addc7 at 008addc7

uint __thiscall FUN_008addc7(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_8;
  
  *param_3 = 1;
  iVar7 = 0;
  local_8 = 0;
  uVar6 = 0;
  piVar2 = (int *)(param_1 + 0xe0);
  do {
    if (*piVar2 == *param_2) {
      iVar7 = *(int *)(param_1 + 0x30 + uVar6 * 4);
      break;
    }
    uVar6 = uVar6 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar6 < 5);
  if (*(int *)(param_1 + 0x108) == *param_2) {
    iVar7 = 2;
  }
  iVar3 = FUN_008acec2();
  if ((iVar3 != 0) && ((((iVar7 == 3 || (iVar7 == 4)) || (iVar7 == 1)) || (iVar7 == 5)))) {
    uVar6 = FUN_005401ed();
    if (uVar6 == 0x3e5) {
      FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x20,100);
      *(int *)(param_1 + 0x44) = *param_2;
      FUN_00942c3e(*(undefined4 *)(param_1 + 0xa8),1);
      FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      return 0x800703e5;
    }
    if (uVar6 != 0) {
      if (uVar6 < 7) {
        if (uVar6 != 6) {
          if (uVar6 == 2) {
            *(undefined4 *)(param_1 + 0x50) = 7;
            goto LAB_008ade97;
          }
          if ((uVar6 == 3) || (uVar6 != 4)) goto LAB_008ade90;
        }
        *(undefined4 *)(param_1 + 0x50) = 8;
      }
      else {
        if ((uVar6 != 0x4006) && ((uVar6 == 0x8001 || ((0x800f < uVar6 && (uVar6 < 0x8012)))))) {
          *(undefined4 *)(param_1 + 0x50) = 9;
          goto LAB_008ade97;
        }
LAB_008ade90:
        *(undefined4 *)(param_1 + 0x50) = 10;
      }
LAB_008ade97:
      FUN_008a38d6(*(undefined4 *)(param_1 + 0x54),uVar6);
      if ((int)uVar6 < 1) {
        return uVar6;
      }
      return uVar6 & 0xffff | 0x80070000;
    }
  }
  if ((iVar7 != 3) && (iVar7 != 4)) {
    if (iVar7 != 1) {
      if (iVar7 == 5) {
        uVar9 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
        FUN_008b2aed(*(undefined4 *)(param_1 + 4),0,0,0,uVar9);
        return 0;
      }
      if (iVar7 == 6) {
        uVar9 = FUN_008a362d(0);
        uVar4 = FUN_008a362d(1);
        FUN_008ba619(*(undefined4 *)(param_1 + 4),uVar4,uVar9);
        return 0;
      }
      if (iVar7 == 2) {
        FUN_008ad19b();
        return 0;
      }
      *param_3 = 0;
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x74) == 0) {
      return 0;
    }
    iVar7 = FUN_008acfeb();
    if (iVar7 != 0) {
      uVar9 = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))(param_1 + 0x74);
      iVar7 = FUN_008a1db0(uVar9);
      if ((iVar7 == 0) || (iVar7 = FUN_008ad175(), iVar7 != 0)) {
        FUN_008ad3ee(0);
        return 0;
      }
    }
    goto LAB_008adf27;
  }
  iVar7 = *(int *)(param_1 + 8);
  if (*(int *)(iVar7 + 0x74) == 0) {
    return 0;
  }
  iVar3 = param_1 + 0x74;
  uVar8 = (**(code **)(**(int **)(param_1 + 0x10) + 0x34))(iVar3);
  uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
  if ((*(uint *)(iVar7 + 0x7c) <= uVar6) &&
     ((*(uint *)(iVar7 + 0x7c) < uVar6 || (*(uint *)(iVar7 + 0x78) < (uint)uVar8)))) {
    *(undefined4 *)(param_1 + 0x50) = 5;
    uVar9 = 0x161;
    goto LAB_008ae054;
  }
  iVar7 = FUN_008acfeb();
  if (iVar7 == 0) {
LAB_008adf27:
    uVar9 = 0x49;
  }
  else {
    uVar9 = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))(iVar3);
    iVar7 = FUN_008a1db0(uVar9);
    if ((iVar7 != 0) && (iVar7 = FUN_008ad175(), iVar7 == 0)) goto LAB_008adf27;
    iVar7 = FUN_008a3140();
    if ((iVar7 != 0) ||
       (iVar7 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar3), iVar7 == 0)) {
      if ((*(int *)(param_1 + 0x6c) == 0) && (iVar7 = FUN_008acef0(), iVar7 != 0)) {
        *(int *)(param_1 + 0x70) = *param_2;
        FUN_008a6b6c(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x6c));
        return 0;
      }
      if (*(int *)(param_1 + 0x98) == 0) {
        uVar6 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar3);
        uVar5 = FUN_008b8f5d();
        if (uVar5 < uVar6) {
          if (*(int *)(param_1 + 0x68) != 0) {
            FUN_008a57f7(*(undefined4 *)(param_1 + 0x54),0x80004005,0,0,0);
            *(undefined4 *)(param_1 + 0x50) = 1;
            return 0;
          }
          puVar1 = (undefined4 *)(param_1 + 0x58);
          FUN_0087cfb6();
          uVar9 = FUN_008a362d(0xf8);
          FUN_0087dcf1(puVar1,uVar9);
          FUN_0087dcf1(puVar1,&DAT_0044b65c);
          uVar9 = FUN_008b8f5d();
          uVar4 = FUN_008a362d(0xf6);
          FUN_0087dcf1(puVar1,uVar4,uVar9);
          FUN_0087dcf1(puVar1,&DAT_0044b658);
          uVar9 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar3);
          uVar4 = FUN_008a362d(0xf7);
          FUN_0087dcf1(puVar1,uVar4,uVar9);
          *(undefined4 *)(param_1 + 0x50) = 3;
          *(undefined4 *)(*(int *)(param_1 + 0x54) + 8) =
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x830);
          uVar9 = FUN_008a362d(0xf9);
          *(undefined4 *)(*(int *)(param_1 + 0x54) + 0xc) = uVar9;
          *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x10) = *puVar1;
          *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x14) = 1;
          iVar7 = *(int *)(param_1 + 0x54);
          uVar4 = 0;
          *(undefined4 *)(iVar7 + 0x28) = 0;
          *(undefined4 *)(iVar7 + 0x24) = 0;
          uVar9 = FUN_008a362d(0x194);
          FUN_009c9f7a(uVar9,uVar4);
          uVar4 = 0;
          uVar9 = FUN_008a362d(0x15d);
          FUN_009c9f7a(uVar9,uVar4);
          FUN_009ca065();
          return 0;
        }
      }
      iVar7 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(iVar3);
      if (iVar7 == 0x10) {
        uVar8 = FUN_0055a920(iVar3);
        FUN_008a790f(uVar8);
      }
      else {
        param_3 = (undefined4 *)0xffffffff;
        param_2 = (int *)0xffffffff;
        if (*(int *)(param_1 + 0x98) == 0) {
          param_3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar3);
          param_2 = (int *)0x0;
        }
        else {
          local_8 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(iVar3,&param_3,&param_2);
        }
        if (((-1 < local_8) && (param_3 != (undefined4 *)0xffffffff)) &&
           (param_2 != (int *)0xffffffff)) {
          uVar9 = *(undefined4 *)(param_1 + 0x98);
          uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x50))(iVar3,uVar9);
          FUN_008a7b48(iVar3,param_3,param_2,uVar4,uVar9);
        }
      }
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
      FUN_008ad8f1(2);
      uVar6 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),6,100);
      return uVar6;
    }
    uVar9 = 0x181;
  }
  *(undefined4 *)(param_1 + 0x50) = 4;
LAB_008ae054:
  uVar10 = 0;
  uVar4 = 0;
  uVar9 = FUN_008a362d(uVar9);
  FUN_008a57f7(*(undefined4 *)(param_1 + 0x54),0x80004005,uVar9,uVar4,uVar10);
  return 0;
}

