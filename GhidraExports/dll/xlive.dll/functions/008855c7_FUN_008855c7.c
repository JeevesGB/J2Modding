// FUN_008855c7 at 008855c7

void FUN_008855c7(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 local_23c;
  undefined1 local_238 [512];
  short local_38 [22];
  undefined2 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_00973cfe(1);
  local_23c = 0x17;
  uVar2 = FUN_00554117(uVar1,local_38,&local_23c);
  iVar3 = DAT_00a7900c;
  uVar2 = -(uint)(uVar2 != 0x3e5) & uVar2;
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  if (-1 < (int)uVar2) {
    local_c = 0;
    if (local_38[0] == 0) {
      puVar4 = (undefined1 *)(DAT_00a7900c + 0x58c);
    }
    else {
      uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),199);
      iVar3 = FUN_005433dd(local_238,0x100,uVar1,local_38,iVar3 + 0x58c);
      if (iVar3 < 0) goto LAB_00885684;
      puVar4 = local_238;
    }
    FUN_00883e75(param_1,puVar4);
  }
LAB_00885684:
  FUN_0045228a();
  return;
}

