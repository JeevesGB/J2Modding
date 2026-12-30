// FUN_00565cd0 at 00565cd0

void __fastcall FUN_00565cd0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x23c) = uiTickerGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x238) + 4) + -0x238 + param_1) =
       uiTickerGadget::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x238) + 4);
  *(int *)(iVar1 + -0x23c + param_1) = iVar1 + -0x238;
  FUN_00564620(param_1 + -0x30);
  return;
}

