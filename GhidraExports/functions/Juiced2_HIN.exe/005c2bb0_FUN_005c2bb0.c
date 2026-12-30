// FUN_005c2bb0 at 005c2bb0

void FUN_005c2bb0(undefined4 *param_1)

{
  undefined *puVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *puVar3;
  int *unaff_EDI;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int *piStack_44;
  int *piStack_40;
  uint uStack_3c;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_3c = 4;
  piStack_40 = &local_2c;
  piStack_44 = (int *)0x5c2bd3;
  (**(code **)(*(int *)*param_1 + 0x14))();
  if (DAT_007a0be0 == 0) {
    piStack_44 = (int *)0x5c2be1;
    FUN_005737c0();
  }
  piStack_44 = (int *)0x5c2be6;
  puVar1 = FUN_00573720();
  piStack_44 = (int *)0x0;
  iVar2 = FUN_0056e300(unaff_ESI * 0xc,0x10,0,0,(undefined4 *)(puVar1 + 8));
  piStack_44 = (int *)(unaff_ESI * 0xc);
  local_2c = iVar2;
  (**(code **)(*(int *)*param_1 + 0x14))(iVar2);
  uVar4 = 0;
  if (uStack_3c != 0) {
    puVar3 = (undefined4 *)(iVar2 + 8);
    do {
      local_28 = puVar3[-2];
      uStack_24 = puVar3[-1];
      uStack_20 = *puVar3;
      (**(code **)(*unaff_EDI + 0x20))(&local_28);
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 3;
      iVar2 = unaff_ESI;
    } while (uVar4 < uStack_3c);
  }
  (**(code **)(*(int *)*param_1 + 0x14))(&stack0xffffffd0,4);
  (**(code **)(*(int *)*param_1 + 0x14))(&stack0xffffffcc,4);
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (iVar2 == 0) {
    if (bVar5) {
      LeaveCriticalSection(DAT_007abfa0);
      return;
    }
  }
  else {
    bVar6 = DAT_007a0b9c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar3 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar3,(int *)&piStack_44,iVar2);
    if (bVar6) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*piStack_44 + 0x30))(iVar2);
    FUN_00574ba0();
    if (bVar5) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  return;
}

