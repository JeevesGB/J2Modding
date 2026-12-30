// FUN_008c0406 at 008c0406

void __thiscall
FUN_008c0406(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_58 [4];
  int local_54;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = *param_2;
  param_1[3] = param_2[1];
  puVar2 = param_1 + 4;
  for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  param_1[0xac] = param_4;
  param_1[99] = param_5;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  if (param_5 != 0) {
    iVar1 = FUN_00559f66(param_5,local_58);
    if (iVar1 == 0) {
      if (local_54 == 1) {
        uVar3 = 0x1e;
      }
      else {
        if (local_54 != 2) goto LAB_008c04a0;
        uVar3 = 0x51;
      }
      uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),uVar3);
      FID_conflict__StringCchCopyW_12(param_1 + 0x8c,0x40,uVar3);
    }
  }
LAB_008c04a0:
  FID_conflict__StringCchCopyW_12(param_1 + 100,0x10,param_1 + 6);
  iVar1 = FUN_0054787b(param_1 + 0xe,8,0);
  param_1[0xad] = (uint)(iVar1 != 8);
  iVar1 = FUN_0054787b(param_1 + 0x12,4,0);
  param_1[0xae] = (uint)(iVar1 != 4);
  if (param_1[0xad] == 0) {
    FID_conflict__StringCchCopyW_12(param_1 + 0x6c,0x40,&DAT_00402c3c);
    memset(param_1 + 0xaf,0,0x72);
    memset((void *)((int)param_1 + 0x32e),0,0x72);
  }
  else {
    uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x21);
    FID_conflict__StringCchCopyW_12(param_1 + 0x6c,0x40,uVar3);
    FUN_005441ed(param_1 + 0xaf,0x72,param_1 + 0x22,0x72);
    MultiByteToWideChar(0xfde9,0,(LPCSTR)(param_1 + 0x22),-1,(LPWSTR)((int)param_1 + 0x32e),0x72);
  }
  FUN_0045228a();
  return;
}

