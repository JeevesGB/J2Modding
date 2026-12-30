// FUN_0056c000 at 0056c000

void FUN_0056c000(int param_1,undefined4 param_2,float param_3)

{
  void *in_EAX;
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0056a1a0("jetUISubtitle_textGadget",0);
  if (iVar1 == 0) {
    piVar2 = FUN_00571db0();
    iVar1 = FUN_00401063(0x214,0x10,0,0,piVar2);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_005642c0(in_EAX,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                           *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),1);
    }
    FUN_0056a5c0(iVar1);
  }
  FUN_0056a1a0("jetUISubtitle_textGadget",0);
  FUN_00564960();
  FUN_00546120();
  FUN_00545d80(9,0,0.5,0,0,0,0);
  FUN_00545d80(9,1,0.5,param_3 - 0.5,0,0,0);
  return;
}

