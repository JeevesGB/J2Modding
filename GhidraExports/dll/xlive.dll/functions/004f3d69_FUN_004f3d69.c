// FUN_004f3d69 at 004f3d69

undefined4 __thiscall FUN_004f3d69(int param_1,uint *param_2,int param_3)

{
  wchar_t wVar1;
  uint uVar2;
  uint uVar3;
  short *psVar4;
  int *piVar5;
  wchar_t *pwVar6;
  int iVar7;
  wchar_t *pwVar8;
  bool bVar9;
  
  if (param_2 != (uint *)0x0) {
    uVar2 = *(uint *)(param_3 + 0xc);
    uVar3 = *param_2;
    if ((((uVar2 <= uVar3) && (param_2[1] + uVar3 <= *(int *)(param_3 + 8) + uVar2)) &&
        (psVar4 = (short *)(((*(int *)(param_3 + 0x14) + *(int *)(param_1 + 0x18)) - uVar2) + uVar3)
        , psVar4 != (short *)0x0)) && (*psVar4 != 0)) {
      if (psVar4[1] == 0) {
        return 0x8004bb16;
      }
      pwVar6 = psVar4 + 3;
      pwVar8 = L"VS_VERSION_INFO";
      do {
        wVar1 = *pwVar6;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_004f3df8:
          iVar7 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_004f3dfd;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar6[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_004f3df8;
        pwVar6 = pwVar6 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar7 = 0;
LAB_004f3dfd:
      if (iVar7 == 0) {
        for (piVar5 = (int *)(psVar4 + 0x13); (short)*piVar5 == 0; piVar5 = (int *)((int)piVar5 + 2)
            ) {
        }
        if (*piVar5 == -0x110fb43) {
          *(int **)(param_1 + 0x14) = piVar5;
          return 0;
        }
      }
    }
  }
  return 0x8004bb10;
}

