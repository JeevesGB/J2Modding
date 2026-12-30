// FUN_00901026 at 00901026

void __thiscall FUN_00901026(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  DWORD DVar6;
  int *piVar7;
  uint uVar8;
  DWORD DVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uVar13;
  uint local_10;
  int local_c;
  
  local_10 = 0xffffffff;
  iVar10 = *(int *)(param_2 + 4) * 0x80 + 0xa0 + param_1;
  uVar11 = *(uint *)(param_1 + 0x48);
  puVar1 = (undefined4 *)(param_2 + 0x28);
  while (((undefined4 *)*puVar1 != puVar1 && (piVar2 = (int *)*puVar1, (uint)piVar2[2] <= uVar11)))
  {
    iVar5 = *piVar2;
    piVar7 = (int *)piVar2[1];
    *piVar7 = iVar5;
    *(int **)(iVar5 + 4) = piVar7;
    cVar3 = (char)piVar2[3];
    *piVar2 = 0;
    if (cVar3 == '\x01') {
      uVar13 = 2;
      goto LAB_009010d8;
    }
    if (cVar3 == '\x02') {
      if (*(byte *)((int)piVar2 + 0xd) < *(byte *)(iVar10 + 0x7b)) {
        uVar13 = 2;
        goto LAB_009010d8;
      }
      goto LAB_00901098;
    }
    if (cVar3 == '\x04') {
      if (((uint)piVar2[0x28] < *(uint *)(param_2 + 100)) &&
         ((piVar2[0x29] != 0 || (*(byte *)((int)piVar2 + 0xd) < *(byte *)(iVar10 + 0x6d))))) {
        uVar13 = 4;
      }
      else {
        uVar13 = 6;
      }
      goto LAB_009010d8;
    }
    if (cVar3 == '\x05') {
      if (*(byte *)((int)piVar2 + 0xd) < *(byte *)(iVar10 + 0x6d)) {
        uVar13 = 5;
      }
      else {
LAB_00901098:
        uVar13 = 6;
      }
LAB_009010d8:
      FUN_00900ea5(param_2,piVar2,uVar13);
    }
  }
  do {
    if (*(int **)(param_2 + 0x20) == (int *)(param_2 + 0x20)) {
LAB_0090129c:
      piVar2 = (int *)(param_2 + 0x28);
      if (((int *)*piVar2 != piVar2) && (*(uint *)(*piVar2 + 8) < local_10)) {
        local_10 = *(uint *)(*piVar2 + 8);
      }
      FUN_008fe5bc(param_2 + 0x30,local_10);
      return;
    }
    piVar2 = *(int **)(param_2 + 0x20);
    if (((*(byte *)(piVar2 + 5) & 1) == 0) && ((*(byte *)(piVar2 + 6) & 0xe0) != 0x80)) {
      if (((*(byte *)(piVar2 + 6) & 0xe0) != 0x40) || (*(int *)(param_1 + 0xb4) != 0)) {
        bVar12 = DAT_00ab5564 == 0;
        goto LAB_0090111a;
      }
    }
    else {
      bVar12 = *(int *)(param_1 + 0x44c) == 0;
LAB_0090111a:
      if (!bVar12) {
        if ((((*(int *)(param_2 + 0x4c) == 0) || (*(int *)(*(int *)(param_2 + 0x4c) + 0x18) == 0))
            && (*(int *)(*(int *)(param_2 + 0x50) + 0x18) == 0)) &&
           (*(int *)(*(int *)(param_2 + 0x54) + 0x18) == 0)) {
          if ((*(int *)(param_2 + 100) == 0) || ((char)piVar2[3] == '\x05')) {
            bVar4 = 0;
          }
          else {
            bVar4 = 1;
          }
          if ((char)piVar2[3] == '\x02') {
            if ((*(byte *)(piVar2 + 5) & 4) == 0) {
              local_c = (-(uint)bVar4 & 0x440) + 0xbb0;
            }
            else {
              local_c = (-(uint)bVar4 & 0x480) + 0xc30;
            }
            bVar4 = *(byte *)(iVar10 + 0x7a);
          }
          else {
            if ((piVar2[5] & 1U) == 0) {
              uVar8 = 0x480;
              if ((piVar2[5] & 4U) == 0) {
                uVar8 = 0x440;
              }
            }
            else {
              uVar8 = 0x2b0;
            }
            local_c = (-(uint)bVar4 & uVar8) + uVar8;
            bVar4 = *(byte *)(iVar10 + 0x6c);
          }
          DVar6 = GetTickCount();
          DVar9 = *(DWORD *)(param_2 + 0x48);
          if ((int)(*(DWORD *)(param_2 + 0x48) - DVar6) < 0) {
            DVar9 = DVar6;
          }
          if ((int)((*(int *)(param_1 + 0x4c) + 200) - DVar9) < 0) {
            local_10 = uVar11 + 1;
          }
          else {
            *(uint *)(param_2 + 0x48) = (uint)(local_c * 1000) / *(uint *)(param_2 + 0x44) + DVar9;
            if ((char)piVar2[3] == '\x02') {
              FUN_008ffc3e(param_2,piVar2);
            }
            else if ((*(byte *)(piVar2 + 5) & 1) == 0) {
              FUN_008ff903(param_2,piVar2);
            }
            else {
              FUN_008ffde0(param_2,piVar2);
            }
            iVar10 = *piVar2;
            piVar7 = (int *)piVar2[1];
            *piVar7 = iVar10;
            *(int **)(iVar10 + 4) = piVar7;
            *piVar2 = 0;
            uVar11 = (uint)bVar4 * 5 + uVar11;
            piVar7 = (int *)(param_2 + 0x28);
            piVar2[2] = uVar11;
            if (((int *)*piVar7 == piVar7) || (uVar11 <= *(uint *)(*piVar7 + 8))) {
              iVar10 = *piVar7;
              *piVar2 = iVar10;
              piVar2[1] = (int)piVar7;
            }
            else {
              piVar7 = *(int **)(param_2 + 0x2c);
              uVar8 = piVar7[2];
              while (uVar11 < uVar8) {
                piVar7 = (int *)piVar7[1];
                uVar8 = piVar7[2];
              }
              *piVar2 = *piVar7;
              piVar2[1] = (int)piVar7;
              iVar10 = *piVar7;
            }
            *(int **)(iVar10 + 4) = piVar2;
            *piVar7 = (int)piVar2;
          }
        }
        goto LAB_0090129c;
      }
    }
    FUN_00900ea5(param_2,piVar2,6);
  } while( true );
}

