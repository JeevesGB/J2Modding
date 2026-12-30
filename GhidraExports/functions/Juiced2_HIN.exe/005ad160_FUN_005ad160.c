// FUN_005ad160 at 005ad160

undefined4 FUN_005ad160(int *param_1,int *param_2,int *param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  undefined *puVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int *unaff_EBX;
  int *unaff_ESI;
  int *piVar10;
  undefined1 local_c [8];
  
  if ((*param_1 == 0) || (in_EAX == (char *)0x0)) {
    piVar10 = FUN_00571db0();
    iVar9 = FUN_0056e300(0x94,0x10,0,0,piVar10);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = FUN_005ac090(param_2);
    }
    *param_3 = iVar9;
    if ((*(uint *)(iVar9 + *(int *)(*(int *)(iVar9 + 4) + 4) + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      *param_3 = 0;
      return 0;
    }
  }
  else {
    pcVar2 = in_EAX;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (DAT_007a0be0 == 0) {
      FUN_005737c0();
    }
    puVar3 = FUN_00573720();
    pcVar2 = (char *)FUN_0056e300(pcVar2 + (5 - (int)(in_EAX + 1)),0x10,0,0,
                                  (undefined4 *)(puVar3 + 8));
    iVar9 = (int)pcVar2 - (int)in_EAX;
    do {
      cVar1 = *in_EAX;
      in_EAX[iVar9] = cVar1;
      in_EAX = in_EAX + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar2 + -1;
    do {
      pcVar8 = pcVar6;
      pcVar6 = pcVar8 + 1;
    } while (pcVar8[1] != '\0');
    builtin_strncpy(pcVar8 + 1,".atm",5);
    piVar10 = (int *)0x0;
    piVar4 = (int *)(*(code *)**(undefined4 **)*param_1)(local_c,pcVar2,0);
    if (*piVar4 != 0) {
      InterlockedIncrement((LONG *)(*piVar4 + 4));
      piVar10 = (int *)*piVar4;
      unaff_ESI = piVar10;
    }
    if (unaff_EBX != (int *)0x0) {
      uVar5 = InterlockedDecrement(unaff_EBX + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*unaff_EBX + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (piVar10 == (int *)0x0) {
      FUN_004320d2();
      FUN_0056e3b0((int)pcVar2);
      *param_3 = 0;
      return 0;
    }
    piVar4 = FUN_00571db0();
    iVar9 = FUN_0056e300(0x94,0x10,0,0,piVar4);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = FUN_005abc30(pcVar2,(int *)&stack0xffffffe4,param_2);
      piVar10 = unaff_ESI;
    }
    *param_3 = iVar9;
    if ((*(uint *)(*(int *)(*(int *)(iVar9 + 4) + 4) + iVar9 + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      FUN_0056e3b0((int)pcVar2);
      *param_3 = 0;
      uVar5 = InterlockedDecrement(piVar10 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar10 + 0xc))();
        }
        FUN_0056f130();
      }
      return 0;
    }
    FUN_0044acb6();
    if (param_5 != 0) {
      FUN_0044acb6();
    }
    pcVar6 = pcVar2;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    piVar10 = FUN_00571db0();
    uVar7 = FUN_0056e300(pcVar6 + (1 - (int)(pcVar2 + 1)),0x10,0,0,piVar10);
    *(undefined4 *)(*param_3 + 0x84) = uVar7;
    pcVar6 = *(char **)(*param_3 + 0x84);
    pcVar8 = pcVar2;
    do {
      cVar1 = *pcVar8;
      *pcVar6 = cVar1;
      pcVar8 = pcVar8 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_0056e3b0((int)pcVar2);
    uVar5 = InterlockedDecrement(unaff_ESI + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*unaff_ESI + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 1;
}

