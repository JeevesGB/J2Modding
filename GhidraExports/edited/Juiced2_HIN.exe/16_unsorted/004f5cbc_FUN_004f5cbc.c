// FUN_004f5cbc at 004f5cbc

void __fastcall FUN_004f5cbc(int *param_1)

{
  float fVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  
  if (in_EAX == 10) {
    FUN_004f5da7((int)param_1);
  }
  iVar2 = DAT_007a08e8;
  fVar1 = *(float *)(&DAT_0076d5a4 + *param_1 * 0x24);
  if ((fVar1 == 0.0) || (fVar1 < (float)param_1[1] || fVar1 == (float)param_1[1])) {
    *param_1 = in_EAX;
    param_1[1] = 0;
    if (*(int *)(iVar2 + 0x41c) == 9) {
      FUN_004f5eac(param_1);
    }
    iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124) +
                             0x20) + 0x10);
    if (iVar2 != 0) {
      iVar3 = in_EAX * 0x24;
      FUN_00683110(iVar2,(char *)&PTR_DAT_00718aa0,*(undefined4 *)(&DAT_0076d5a8 + iVar3));
      FUN_00683110(iVar2,"extreme",*(undefined4 *)(&DAT_0076d5ac + iVar3));
      FUN_00683110(iVar2,"cheer",*(undefined4 *)(&DAT_0076d5b0 + iVar3));
      FUN_00683110(iVar2,"shock",*(undefined4 *)(&DAT_0076d5b4 + iVar3));
      FUN_00683110(iVar2,"misc",*(undefined4 *)(&DAT_0076d5b8 + iVar3));
      FUN_00683110(iVar2,"idle",*(undefined4 *)(&DAT_0076d5bc + iVar3));
      FUN_00683110(iVar2,"flinch",0);
    }
  }
  return;
}

