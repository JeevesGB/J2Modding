// FUN_0054932b at 0054932b

int __fastcall FUN_0054932b(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00547326(0xff);
  DAT_00a6f998 = param_1;
  iVar2 = FUN_00548fdf(*(undefined4 *)(param_1 + 0x14),1,0,0,0);
  iVar2 = (-(uint)(iVar2 != 0) & 0x7fffbffb) + 0x80004005;
  if (iVar2 < 0) {
    DAT_00a6f998 = 0;
  }
  FUN_00547326(uVar1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_005430c2(*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return iVar2;
}

