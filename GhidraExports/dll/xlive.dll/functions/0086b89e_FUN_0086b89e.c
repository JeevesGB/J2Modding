// FUN_0086b89e at 0086b89e

void FUN_0086b89e(uint param_1)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = 0;
  if (param_1 < 5) {
    piVar3 = &DAT_00a719d0 + param_1;
    if (*piVar3 == 0) {
      if (param_1 == 0) {
        piVar3 = &DAT_00a719d0;
        puVar2 = &DAT_00a719e8;
      }
      else {
        if (param_1 == 4) {
          iVar1 = FUN_00501230(L"GamerCard_Custom.xus",local_210,0x104);
          puVar2 = local_210;
        }
        else {
          puVar2 = *(undefined **)(&DAT_00a66444 + param_1 * 4);
        }
        if (iVar1 < 0) goto LAB_0086b91c;
      }
      FUN_0093b5fb(puVar2,piVar3);
    }
  }
LAB_0086b91c:
  FUN_0045228a();
  return;
}

