// FUN_00476569 at 00476569

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00476569(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar8;
  undefined4 extraout_ECX_01;
  int *extraout_EDX;
  int *unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int iVar9;
  bool bVar10;
  char *_Str2;
  int iVar11;
  undefined1 auStack_bc [4];
  int local_b8;
  undefined4 local_b4;
  char *local_b0 [3];
  int local_a4;
  int local_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_8c;
  int iStack_88;
  int aiStack_7c [5];
  char acStack_68 [68];
  uint uStack_24;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_bc;
  local_b0[1] = (char *)param_1;
  if ((_DAT_007df120 & 1) == 0) {
    _DAT_007df120 = _DAT_007df120 | 1;
    _DAT_007df118 = DAT_007940b0;
    _DAT_007df11c = 64.0;
  }
  FUN_00408cff();
  FUN_00551910("lplate");
  local_a4 = 0;
  if (local_a0 == 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0x200,0x10,0,0,piVar1);
    if (iVar2 != 0) {
      piVar1 = (int *)&DAT_007df118;
      iVar11 = 0;
      iVar2 = FUN_00408cff();
      FUN_005694a0(extraout_EDX,"lplate",iVar2,iVar11,piVar1);
    }
    FUN_0042b5bf();
    FUN_0044acb6();
    FUN_00499328();
    piVar1 = &local_a4;
  }
  else {
    piVar1 = &local_a0;
  }
  local_b8 = *piVar1;
  local_b0[0] = (char *)FUN_0056a1a0("NEWBOX",0);
  piVar1 = (int *)FUN_0056a1a0("LPLATE",0);
  local_b4 = FUN_0056a1a0("LPLATE_HIGH",0);
  iVar2 = *(int *)(*(int *)((int)local_b0[1] + 0x910) + 0xd0);
  if ((iVar2 < 0) || (*(int *)(DAT_007a08e8 + 0x350) + -1 < iVar2)) {
    iVar2 = 0;
  }
  pcVar4 = (char *)(iVar2 * 0x2c + 0x90 + DAT_007a08e8);
  FUN_00548270(pcVar4);
  iVar2 = *(int *)(pcVar4 + 0x20);
  (**(code **)(*(int *)piVar1[0x53] + 0x28))();
  iVar11 = *(int *)(pcVar4 + 0x28);
  (**(code **)(*piVar1 + 0x10))();
  FUN_00457e05();
  (**(code **)(*(int *)unaff_EBX[0x53] + 0x28))(*(undefined4 *)(pcVar4 + 0x20));
  (**(code **)(*unaff_EBX + 0x10))(0,*(undefined4 *)(pcVar4 + 0x28));
  FUN_00457e05();
  FUN_00457e05();
  *(uint *)(unaff_EDI + 0x58) = *(uint *)(unaff_EDI + 0x58) | 2;
  piVar1[0x16] = piVar1[0x16] | 2;
  *(uint *)(iVar2 + 0x58) = *(uint *)(iVar2 + 0x58) | 2;
  FUN_00564ad0((int)piVar1);
  FUN_00564ad0(iVar2);
  iVar9 = 0;
  uVar7 = extraout_ECX;
  do {
    if (*(char *)(iVar9 + 0xc4 + *(int *)(unaff_ESI + 0x910)) == '\0') break;
    if (iVar9 == param_2) {
      FUN_0040c3eb(local_b0);
      FUN_00564a60((int)piVar1);
      uVar7 = 0;
      if (local_b0[0] != (char *)0x0) {
        FUN_0056e3b0((int)local_b0[0]);
        uVar7 = extraout_ECX_00;
      }
      if (*(char *)(iVar9 + 0xc4 + *(int *)(unaff_ESI + 0x910)) == ' ') {
        FUN_00570730(uVar7,acStack_68,"-");
      }
      else {
        FUN_00570730(uVar7,acStack_68,"%c");
      }
      FUN_0040c3eb(&iStack_9c);
      FUN_00564a60(iVar2);
      iVar8 = iStack_9c;
    }
    else {
      FUN_00570730(uVar7,acStack_68,"%c");
      FUN_0040c3eb(&iStack_8c);
      FUN_00564a60((int)piVar1);
      if (iStack_8c != 0) {
        FUN_0056e3b0(iStack_8c);
      }
      FUN_0040c3eb(aiStack_7c);
      FUN_00564a60(iVar2);
      iVar8 = aiStack_7c[0];
    }
    uVar7 = 0;
    if (iVar8 != 0) {
      FUN_0056e3b0(iVar8);
      uVar7 = extraout_ECX_01;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 10);
  if (iVar11 != 0) {
    FUN_0056f0c0();
  }
  FUN_004bfbf8();
  FUN_004583e5();
  iVar2 = **(int **)(DAT_007a08e8 + 4);
  *(undefined4 *)(iVar11 + 0xd0) = 0;
  *(undefined4 *)(iVar11 + 0xd4) = 0;
  iVar2 = (**(code **)(iVar2 + 0x6c))();
  FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
  iVar11 = (int)_DAT_007df11c;
  iVar9 = (int)_DAT_007df118;
  piVar1 = (int *)&stack0xffffff38;
  FUN_004bfbf8();
  FUN_004bfc3c(piVar1,iVar9,iVar11);
  FUN_005f7320(*(int **)(DAT_007a08e8 + 4),iVar2);
  FUN_004bfbf8();
  FUN_00458415();
  local_b0[0] = "CHASS";
  local_b0[1] = "BOOT";
  local_b0[2] = "RBUMP";
  local_a4 = 0x717ef8;
  iVar2 = 0;
  piVar1 = (int *)0x0;
  do {
    FUN_005b7b60(*(void **)(unaff_ESI + 0x14),local_b0[(int)piVar1],0);
    FUN_0042a234();
    if (iStack_98 != 0) {
      FUN_0042b278(&iStack_8c);
      iVar11 = iStack_88;
      if (*(int *)(iStack_88 + 300) != 0) {
        iVar9 = (**(code **)(**(int **)(iStack_88 + 300) + 0xc))();
        while (iVar9 != 0) {
          piVar3 = (int *)(**(code **)(**(int **)(iVar11 + 300) + 0x1c))(0);
          if (piVar3 != (int *)0x0) {
            _Str2 = "NO_PLATE";
            pcVar4 = (char *)(**(code **)(*piVar3 + 0x50))();
            iVar9 = __stricmp(pcVar4,_Str2);
            if (iVar9 == 0) {
              (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x2c))(piVar3);
              if (param_3 == 0) {
                piVar6 = (int *)(**(code **)(*piVar1 + 4))(&local_a4);
                uVar7 = FUN_005d43e0("baseTexture");
                FUN_005d3cb0(piVar3,uVar7,piVar6);
                if (local_b8 != 0) {
                  FUN_0056f0d0();
                  local_b8 = 0;
                }
                FUN_0040c61c(&local_a4);
              }
              else {
                FUN_0056e550();
                FUN_0056e7d0();
                puVar5 = (undefined4 *)FUN_0056e950(0x18);
                if (puVar5 != (undefined4 *)0x0) {
                  piVar6 = piVar1;
                  if (piVar1 != (int *)0x0) {
                    FUN_0056f0c0();
                  }
                  FUN_0056ef40();
                  bVar10 = piVar1 != (int *)0x0;
                  *puVar5 = ThreadCmd_CompressTexture::vftable;
                  puVar5[4] = piVar3;
                  puVar5[5] = piVar1;
                  piVar1 = piVar6;
                  if (bVar10) {
                    FUN_0056f0c0();
                    piVar1 = piVar6;
                  }
                  FUN_0040c332((int *)&stack0xffffff2c);
                }
                FUN_0056e870();
                iVar11 = iStack_8c;
              }
            }
          }
          unaff_ESI = unaff_ESI + 1;
          iVar9 = (**(code **)(**(int **)(iVar11 + 300) + 0xc))();
        }
      }
      FUN_0042a282((int)&iStack_8c);
    }
    FUN_0042a282((int)&iStack_9c);
    piVar1 = (int *)((int)piVar1 + 1);
  } while (piVar1 < &DAT_00000004);
  if (iVar2 == 0) {
    FUN_004320d2();
  }
  FUN_0040c332((int *)&stack0xffffff38);
  FUN_00499328();
  FUN_00499328();
  __security_check_cookie(uStack_24 ^ (uint)&stack0xffffff2c);
  return;
}

