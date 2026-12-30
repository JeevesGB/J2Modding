// FUN_004c8359 at 004c8359

void FUN_004c8359(int param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *extraout_ECX;
  undefined4 *puVar7;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  uint uVar8;
  undefined4 *local_14;
  int local_10;
  
  FUN_004010a1();
  piVar2 = FUN_004c3aef(param_1);
  if (piVar2 != DAT_007a92a4) {
    do {
      uVar8 = 0;
      bVar1 = false;
      uVar3 = FUN_004010f2();
      iVar4 = FUN_004c5d4e();
      puVar7 = extraout_ECX;
      if (iVar4 == 0) break;
      do {
        iVar4 = FUN_004c5d62(puVar7);
        iVar5 = FUN_004c5e2a(extraout_ECX_00);
        if (iVar5 != iVar4) {
          iVar4 = FUN_004c5d62(extraout_ECX_01);
          uVar6 = FUN_004c8302(iVar4);
          if (uVar3 == uVar6) {
            bVar1 = true;
          }
        }
        uVar8 = uVar8 + 1;
        uVar6 = FUN_004c5d4e();
        puVar7 = extraout_ECX_02;
      } while (uVar8 < uVar6);
    } while (bVar1);
    piVar2[0x22] = uVar3;
    FUN_004c381a();
  }
  if (local_10 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_14);
  }
  return;
}

