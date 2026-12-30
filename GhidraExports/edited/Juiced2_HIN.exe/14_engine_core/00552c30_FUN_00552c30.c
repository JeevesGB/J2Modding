// FUN_00552c30 at 00552c30

void FUN_00552c30(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_EBX;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int *unaff_retaddr;
  undefined2 *puStack_34;
  undefined2 *puStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  int iStack_20;
  int aiStack_14 [5];
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x18))();
  if (piVar2 <= param_1) {
    FUN_0040c480(param_2);
    return;
  }
  FUN_0040c436(&iStack_24);
  puStack_30 = (undefined2 *)0x0;
  puStack_34 = (undefined2 *)0x0;
  uStack_2c = 0;
  FUN_0040c864(1);
  if (puStack_30 != (undefined2 *)0x0) {
    *puStack_30 = 0;
  }
  uVar6 = 1;
  iVar4 = iStack_20 - iStack_24 >> 1;
  puVar5 = puStack_34;
  do {
    if ((iVar4 == 0) || (iVar4 - 1U <= uVar6)) break;
    puStack_30 = puVar5;
    FUN_0056d370(&iStack_24,aiStack_14,uVar6);
    uVar6 = uVar6 + 1;
    FUN_0040c515((uint *)&puStack_34);
    iVar1 = aiStack_14[0];
    if (aiStack_14[0] != 0) {
      bVar7 = DAT_007a0b9c != 0;
      if (bVar7) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar1 != 0) {
        bVar8 = DAT_007a0b9c != 0;
        if (bVar8) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar3 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar3,(int *)&stack0xffffffc4,iVar1);
        if (bVar8) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*unaff_EBX + 0x30))(iVar1);
        unaff_EBX = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar7) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    puVar5 = puStack_34;
    piVar2 = (int *)(**(code **)(*unaff_retaddr + 0x18))(puStack_34);
  } while (param_1 < piVar2);
  FUN_0040c480(param_2);
  if (puVar5 != (undefined2 *)0x0) {
    FUN_0056e3b0((int)puVar5);
  }
  if (iStack_24 != 0) {
    FUN_0056e3b0(iStack_24);
  }
  return;
}

