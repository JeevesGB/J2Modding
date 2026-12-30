// FUN_009cc882 at 009cc882

int __fastcall FUN_009cc882(int *param_1)

{
  short sVar1;
  ushort uVar2;
  short *psVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  undefined6 uVar11;
  int local_10;
  int local_8;
  
  local_10 = 1;
  iVar10 = 0;
  uVar2 = FUN_009cdf97();
  local_8 = 0;
  do {
    uVar11 = FUN_009cc401(local_8);
    uVar9 = (ushort)((uint6)uVar11 >> 0x20);
    if ((uVar9 < uVar2) && (iVar10 = FUN_009cdf7f(uVar9), *(char *)(iVar10 + 8) != '\0')) {
      for (psVar3 = (short *)FUN_009cc76e(); *psVar3 == 0x20; psVar3 = psVar3 + 1) {
      }
      psVar7 = psVar3;
      do {
        sVar1 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
      uVar8 = (int)psVar7 - (int)(psVar3 + 1) >> 1;
      if ((uVar8 < *(ushort *)(iVar10 + 10)) || (*(ushort *)(iVar10 + 0xc) < uVar8)) {
        local_10 = 0;
LAB_009cc98c:
        (**(code **)(*param_1 + 0x2c))(*(undefined4 *)(iVar10 + 4));
        return local_10;
      }
      if ((*(int *)(iVar10 + 4) == 7) && (local_10 = FUN_009cee92(psVar3), local_10 == 0))
      goto LAB_009cc98c;
    }
    if (*(int *)(iVar10 + 4) == 5) {
      uVar5 = FUN_0093896f(param_1[0x40]);
      uVar5 = FUN_00889e93(uVar5);
      iVar6 = FUN_009cdf7f(uVar5);
      if (iVar6 != 0) {
        (**(code **)(*param_1 + 0x10))(5,*(undefined4 *)(iVar6 + 8));
      }
    }
    else {
      uVar5 = *(undefined4 *)((int)uVar11 + 0x14);
      iVar6 = *param_1;
      uVar4 = FUN_009cc76e();
      (**(code **)(iVar6 + 0x10))(uVar5,uVar4);
    }
    local_8 = local_8 + 1;
    if (5 < (ushort)local_8) {
      return local_10;
    }
  } while( true );
}

