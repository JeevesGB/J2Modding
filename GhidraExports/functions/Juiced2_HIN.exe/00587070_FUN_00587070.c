// FUN_00587070 at 00587070

void FUN_00587070(int *param_1,undefined2 *param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  bool bVar6;
  bool bVar7;
  int *local_8;
  int local_4;
  
  iVar4 = *param_1;
  iVar1 = param_1[2];
  if (param_1[1] == iVar1 * 0x220 + iVar4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00588a50(uVar3);
  }
  local_4 = ((in_EAX - iVar4) / 0x220) * 0x220;
  puVar5 = (undefined2 *)(param_1[1] - 0x220);
  if ((undefined2 *)(*param_1 + local_4) <= puVar5) {
    do {
      if (puVar5 + 0x110 != (undefined2 *)0x0) {
        FUN_00587720(puVar5 + 0x110,puVar5);
      }
      if (*(int *)(puVar5 + 0x80) != 0) {
        iVar4 = (*(int *)(puVar5 + 0x82) - *(int *)(puVar5 + 0x80)) / 0x4c;
        if (iVar4 != 0) {
          iVar1 = 0;
          do {
            *(undefined ***)(*(int *)(puVar5 + 0x80) + 4 + iVar1) = jet::Network::User::vftable;
            iVar1 = iVar1 + 0x4c;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        bVar6 = DAT_007a0b9c != 0;
        iVar4 = *(int *)(puVar5 + 0x80);
        if (bVar6) {
          EnterCriticalSection(DAT_007abfa0);
        }
        if (iVar4 != 0) {
          bVar7 = DAT_007a0b9c != 0;
          if (bVar7) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar2 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar2,(int *)&local_8,iVar4);
          if (bVar7) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*local_8 + 0x30))(iVar4);
          local_8 = (int *)0x0;
          FUN_00574ba0();
        }
        if (bVar6) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      puVar5 = puVar5 + -0x110;
    } while ((undefined2 *)(*param_1 + local_4) <= puVar5);
  }
  if ((undefined2 *)(*param_1 + local_4) != (undefined2 *)0x0) {
    FUN_00587720((undefined2 *)(*param_1 + local_4),param_2);
  }
  param_1[1] = param_1[1] + 0x220;
  return;
}

