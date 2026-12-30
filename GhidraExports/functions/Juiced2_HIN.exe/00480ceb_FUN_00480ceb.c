// FUN_00480ceb at 00480ceb

void __fastcall FUN_00480ceb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  undefined4 local_8;
  
  iVar1 = in_EAX * 0x19f4 + param_1;
  local_8 = 0x32;
  iVar3 = iVar1;
  do {
    FUN_0047f1fb(iVar3);
    *(uint *)(iVar1 + 0x19cc) = *(uint *)(iVar1 + 0x19cc) & 0xfffffffc;
    uVar2 = DAT_007967f8;
    *(undefined1 *)(iVar1 + 0x19d0) = 0;
    *(undefined4 *)(iVar3 + 0x74) = uVar2;
    iVar3 = iVar3 + 0x84;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

