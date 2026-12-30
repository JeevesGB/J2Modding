// FUN_00600db0 at 00600db0

void __fastcall
FUN_00600db0(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 in_stack_ffffff10;
  undefined4 uVar3;
  
  if (0x10 < (int)(param_2 - param_1) / 0xdc) {
    while( true ) {
      if (param_4 == 0) break;
      param_4 = param_4 + -1;
      iVar1 = FUN_006010f0(param_1,((int)(param_2 - param_1) / 0x1b8) * 0xdc + param_1);
      uVar3 = *(undefined4 *)(iVar1 + 4);
      uVar2 = *(uint *)(iVar1 + 8);
      FUN_0060b7a0(uVar2,(undefined8 *)(iVar1 + 0xc));
      uVar2 = FUN_00601280(param_2,in_stack_ffffff10,uVar3,uVar2);
      FUN_00600db0(uVar2,param_2,0,param_4,param_5);
      param_2 = uVar2;
      if ((int)(uVar2 - param_1) / 0xdc < 0x11) {
        return;
      }
    }
    FUN_00601570(param_1,param_2,param_5);
  }
  return;
}

