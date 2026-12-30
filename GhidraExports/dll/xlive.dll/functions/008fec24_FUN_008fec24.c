// FUN_008fec24 at 008fec24

void __fastcall FUN_008fec24(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_20 [3];
  code *local_14;
  code *local_10;
  code *local_c;
  undefined4 local_8;
  
  piVar2 = local_20;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  local_20[0] = -1;
  local_20[1] = 0x12;
  local_14 = FUN_008fe7d4;
  local_10 = FUN_008fe856;
  local_c = FUN_008fd8a1;
  local_20[2] = param_1;
  local_8 = FUN_009031d2(2);
  FUN_008f0a79(local_20,param_1 + 8);
  FUN_008f1467(param_1 + 0x28,0xffe17b80,0xffffffff,200,param_1 + 0xc);
  return;
}

