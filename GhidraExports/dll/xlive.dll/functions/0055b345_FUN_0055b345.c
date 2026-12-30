// FUN_0055b345 at 0055b345

void FUN_0055b345(int param_1,undefined2 *param_2)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  uint local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_0055b17f(*(undefined4 *)(*(int *)(param_1 + 4) + 4),local_10c,0x104);
  if (iVar2 == 0) {
    uVar1 = param_2[1];
    lVar3 = StringCchLengthA(local_10c,(uint)uVar1,&local_110);
    if (((lVar3 == 0) && (local_110 < 0x10000)) &&
       (iVar2 = FID_conflict__StringCchCopyA_12(*(undefined4 *)(param_2 + 2),(uint)uVar1,local_10c),
       iVar2 == 0)) {
      *param_2 = (short)local_110;
    }
  }
  else if (iVar2 == 1) {
    **(undefined1 **)(param_2 + 2) = 0;
  }
  FUN_0045228a();
  return;
}

