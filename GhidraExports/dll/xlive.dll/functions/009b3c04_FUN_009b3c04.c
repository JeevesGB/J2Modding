// FUN_009b3c04 at 009b3c04

void __thiscall FUN_009b3c04(int param_1,int param_2)

{
  uint *puVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  DWORD DVar10;
  undefined4 local_8;
  
  puVar1 = (uint *)(param_1 + 0x304);
  if (param_2 + 8U == (-(uint)((uint *)*puVar1 != puVar1) & *puVar1)) {
    sVar5 = *(short *)(param_2 + 0x138);
    bVar4 = false;
    sVar2 = sVar5;
    do {
      if ((*(byte *)(param_2 + 0x144) & 1) != 0) {
        sVar2 = *(short *)(param_2 + 0x138);
        bVar4 = true;
      }
      if ((uint *)*puVar1 != puVar1) {
        FUN_009ad434(*puVar1);
      }
      FUN_009b1596();
      if ((uint *)*puVar1 == puVar1) {
        param_2 = 0;
        break;
      }
      uVar7 = -(uint)((uint *)*puVar1 != puVar1) & *puVar1;
      param_2 = uVar7 - 8;
    } while (*(short *)(uVar7 + 0x134) == 0);
    uVar7 = *(uint *)(param_1 + 0x364);
    uVar8 = uVar7 >> 9 & 1;
    if (((uVar8 != 0) || ((uVar7 & 0x40) != 0)) || (bVar4)) {
      iVar9 = (int)(short)(*(short *)(param_1 + 0x274) - sVar5);
      if (iVar9 < 1) {
        local_8._0_2_ = 0;
      }
      else {
        local_8._0_2_ = FUN_009b28b9(iVar9);
      }
      sVar5 = 0;
      if ((param_2 != 0) &&
         (iVar9 = (int)(short)(*(short *)(param_1 + 0x274) - *(short *)(param_2 + 0x138)), 0 < iVar9
         )) {
        sVar5 = FUN_009b28b9(iVar9);
      }
      if ((short)local_8 == sVar5) {
        if (bVar4) {
          *(uint *)(param_1 + 0x364) = uVar7 | 0x200;
        }
      }
      else {
        bVar3 = false;
        local_8 = 0;
        uVar6 = FUN_009b28ec(sVar5);
        if ((uVar8 != 0) || (bVar4)) {
          bVar3 = true;
          local_8 = 100;
          *(uint *)(param_1 + 0x364) =
               ((uint)((ushort)((uVar6 - *(short *)(param_1 + 0x274)) + sVar2) < 0x8000) << 9 ^
               uVar7) & 0x200 ^ uVar7;
        }
        uVar7 = *(uint *)(param_1 + 0x364);
        if (((uVar7 & 0x40) != 0) &&
           ((uint)(ushort)(*(short *)(param_1 + 0x276) - *(short *)(param_1 + 0x274)) + (uint)uVar6
            < (uint)*(ushort *)(param_1 + 0x328))) {
          local_8 = 4;
          bVar3 = true;
        }
        if (bVar3) {
          if ((char)uVar7 < '\0') {
            *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
          }
          else {
            *(uint *)(param_1 + 0x364) = uVar7 | 0x100;
            DVar10 = GetTickCount();
            FUN_009b29ba(local_8,DVar10);
          }
        }
      }
    }
  }
  else if ((*(byte *)(param_2 + 0x144) & 1) == 0) {
    FUN_009ad434(param_2 + 8U);
    FUN_009b1596();
  }
  return;
}

