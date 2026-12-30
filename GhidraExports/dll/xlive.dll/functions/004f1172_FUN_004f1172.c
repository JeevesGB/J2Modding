// FUN_004f1172 at 004f1172

uint FUN_004f1172(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = 0;
  uVar1 = FUN_004f2b1c(param_2,&local_c);
  if (-1 < (int)uVar1) {
    iVar2 = FUN_004f29f6(param_2);
    iVar3 = FUN_004f0f3b(local_c + param_3,local_8 >> 2);
    if (iVar2 != iVar3) {
      uVar1 = DAT_00a62970 & 0x80049303 | DAT_00a6296c & 8;
    }
  }
  return uVar1;
}

