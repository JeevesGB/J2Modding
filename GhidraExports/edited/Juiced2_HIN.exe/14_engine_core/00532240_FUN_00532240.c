// FUN_00532240 at 00532240

undefined4 FUN_00532240(int *param_1,byte *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  byte *pbVar3;
  undefined4 *in_EAX;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  
  pbVar3 = param_2;
  puVar7 = (undefined4 *)*in_EAX;
  pbVar8 = param_2;
  if (puVar7 != (undefined4 *)in_EAX[1]) {
    pbVar8 = (byte *)(param_3 - (int)param_2 >> 1);
    do {
      pbVar9 = (byte *)*puVar7;
      pbVar4 = (byte *)(puVar7[1] - (int)pbVar9 >> 1);
      if (pbVar4 == pbVar8) {
        uVar5 = (int)pbVar4 * 2;
        pbVar4 = param_2;
        for (; 3 < uVar5; uVar5 = uVar5 - 4) {
          if (*(int *)pbVar9 != *(int *)pbVar4) goto LAB_0053229a;
          pbVar4 = pbVar4 + 4;
          pbVar9 = pbVar9 + 4;
        }
        if (uVar5 == 0) {
LAB_005322f7:
          iVar6 = 0;
        }
        else {
LAB_0053229a:
          iVar10 = (uint)*pbVar9 - (uint)*pbVar4;
          if (iVar10 == 0) {
            if (uVar5 == 1) goto LAB_005322f7;
            iVar10 = (uint)pbVar9[1] - (uint)pbVar4[1];
            if (iVar10 == 0) {
              if (uVar5 == 2) goto LAB_005322f7;
              iVar10 = (uint)pbVar9[2] - (uint)pbVar4[2];
              if (iVar10 == 0) {
                if ((uVar5 == 3) || (iVar10 = (uint)pbVar9[3] - (uint)pbVar4[3], iVar10 == 0))
                goto LAB_005322f7;
              }
            }
          }
          iVar6 = 1;
          if (iVar10 < 1) {
            iVar6 = -1;
          }
        }
        if (iVar6 == 0) {
          *param_1 = (int)puVar7;
          if (param_2 == (byte *)0x0) {
            return 1;
          }
          param_2 = pbVar8;
          if (DAT_007a0b9c == 0) {
            bVar2 = false;
          }
          else {
            EnterCriticalSection(DAT_007abfa0);
            bVar2 = true;
            if (DAT_007a0b9c != 0) {
              EnterCriticalSection(DAT_007abfa0);
              bVar1 = true;
              goto LAB_0053239e;
            }
          }
          bVar1 = false;
LAB_0053239e:
          puVar7 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar7,(int *)&param_1,(int)pbVar3);
          if (bVar1) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*param_1 + 0x30))(pbVar3);
          FUN_00574ba0();
          if (bVar2) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          return 1;
        }
      }
      puVar7 = puVar7 + 0x1a;
    } while (puVar7 != (undefined4 *)in_EAX[1]);
  }
  param_2 = pbVar8;
  if (pbVar3 == (byte *)0x0) {
    return 0;
  }
  if (DAT_007a0b9c == 0) {
    bVar2 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    bVar2 = true;
    if (DAT_007a0b9c != 0) {
      EnterCriticalSection(DAT_007abfa0);
      bVar1 = true;
      goto LAB_005323f3;
    }
  }
  bVar1 = false;
LAB_005323f3:
  puVar7 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar7,(int *)&param_1,(int)pbVar3);
  if (bVar1) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*param_1 + 0x30))(pbVar3);
  FUN_00574ba0();
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return 0;
}

