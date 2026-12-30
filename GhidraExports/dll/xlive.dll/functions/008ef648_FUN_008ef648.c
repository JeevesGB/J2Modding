// FUN_008ef648 at 008ef648

void __fastcall FUN_008ef648(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  short *psVar6;
  bool bVar7;
  int local_1c;
  
  FUN_008f0cd4(param_1);
  if (*(int *)(param_1 + 100) != 0) {
    iVar2 = *(int *)(param_1 + 0x78);
    while (0 < iVar2) {
      piVar1 = *(int **)(param_1 + 0x84);
      local_1c = *piVar1;
      pbVar4 = (byte *)(piVar1 + 1);
      if (CONCAT11((char)(short)piVar1[4],(char)((ushort)(short)piVar1[4] >> 8)) < 0x5dd) {
        iVar2 = FUN_008ef19a();
        if (iVar2 != 0) {
          local_1c = local_1c + -8;
          pbVar4 = (byte *)(piVar1 + 3);
          iVar2 = piVar1[3];
          *(int *)pbVar4 = piVar1[1];
          piVar1[4] = piVar1[2];
          piVar1[5] = iVar2;
          *(short *)(piVar1 + 6) = (short)piVar1[6];
          goto LAB_008ef6d1;
        }
      }
      else {
LAB_008ef6d1:
        iVar2 = FUN_008ed223();
        if (iVar2 == 0) {
          if ((*pbVar4 & 1) == 0) {
            iVar2 = 3;
            bVar7 = true;
            pbVar5 = pbVar4;
            psVar6 = (short *)(param_1 + 8);
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar7 = *(short *)pbVar5 == *psVar6;
              pbVar5 = pbVar5 + 2;
              psVar6 = psVar6 + 1;
            } while (bVar7);
            if (bVar7) {
              uVar3 = 1;
            }
            else {
              if ((*(byte *)(param_1 + 0x14) & 1) == 0) goto LAB_008ef714;
              uVar3 = 0;
            }
LAB_008ef707:
            (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x18),pbVar4,local_1c,4,uVar3);
          }
        }
        else if ((*(byte *)(param_1 + 0x14) & 0x10) != 0) {
          uVar3 = 4;
          goto LAB_008ef707;
        }
      }
LAB_008ef714:
      uVar3 = FUN_008eed5d(piVar1);
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
      *(undefined4 *)(param_1 + 0x84) = uVar3;
      FUN_0044fc25();
      iVar2 = *(int *)(param_1 + 0x78);
    }
  }
  FUN_008f15a5();
  FUN_0045228a();
  return;
}

