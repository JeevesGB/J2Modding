// FUN_0054df00 at 0054df00

void FUN_0054df00(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = 0;
  uVar3 = 0;
  do {
    if (param_2 <= uVar3) break;
    FUN_00547ca0(local_210,0x208,&DAT_00405c78,param_1,".data",uVar3);
    iVar1 = FUN_00543399(local_210);
    if (iVar1 != 0xb7) {
      iVar2 = -0x7ff8fa90;
    }
    uVar3 = uVar3 + 1;
  } while (-1 < iVar2);
  FUN_0045228a();
  return;
}

