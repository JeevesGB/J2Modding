// FUN_00434f29 at 00434f29

undefined4 FUN_00434f29(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_007a0a9c;
  *(undefined4 *)(DAT_007a0a9c + 8) = param_1;
  uVar2 = FUN_0056a1a0("JTV_Title",0);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  uVar2 = FUN_0056a1a0("JTV_Message",0);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  return 1;
}

