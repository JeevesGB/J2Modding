// FUN_00878772 at 00878772

void __fastcall FUN_00878772(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00875ebc();
  local_c = 0;
  local_8 = 0;
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labPercentAvoided",param_1 + 0xc);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labPercentPreferred",param_1 + 8);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"image_Avoid",param_1 + 0x14);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"image_Prefer",param_1 + 0x10);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labStaticText",param_1 + 0x18);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labNoData",(undefined4 *)(param_1 + 0x1c));
  puVar1 = (undefined4 *)(param_1 + 0x20);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"cntlLoader",puVar1);
  iVar2 = FUN_008764b7(&local_c,&local_8);
  if (iVar2 == -0x7ffffff6) {
    iVar2 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x3e9,500);
    if (-1 < iVar2) {
      FUN_008785b4(0,0);
      iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),0);
      if (-1 < iVar2) {
        FUN_00942c3e(*puVar1,1);
      }
    }
  }
  else {
    iVar2 = FUN_00942c3e(*puVar1,0);
    if (-1 < iVar2) {
      FUN_008785b4(local_c,local_8);
    }
  }
  return;
}

