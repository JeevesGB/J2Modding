// FUN_00878d2c at 00878d2c

void __fastcall FUN_00878d2c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00875ebc();
  local_c = 0;
  local_8 = 0;
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labNoData",(undefined4 *)(param_1 + 0x40));
  puVar1 = (undefined4 *)(param_1 + 0x44);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"cntlLoader",puVar1);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labTrash-talkingNum",param_1 + 8);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labLanguageNum",param_1 + 0xc);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labDisruptiveNum",param_1 + 0x10);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labAggressiveNum",param_1 + 0x14);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labImmaturityNum",param_1 + 0x18);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labQuitEarlyNum",param_1 + 0x1c);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labTrash-talking",param_1 + 0x20);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labLanguage",param_1 + 0x24);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labDisruptive",param_1 + 0x28);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labAggressive",param_1 + 0x2c);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labImmaturity",param_1 + 0x30);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labQuitEarly",param_1 + 0x34);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labBehavior",param_1 + 0x38);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"labCommunications",param_1 + 0x3c);
  iVar2 = FUN_008764b7(&local_c,&local_8);
  if (iVar2 == -0x7ffffff6) {
    iVar2 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x3e9,1000);
    if (-1 < iVar2) {
      FUN_00878942(0,0);
      iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x40),0);
      if (-1 < iVar2) {
        FUN_00942c3e(*puVar1,1);
      }
    }
  }
  else {
    iVar2 = FUN_00942c3e(*puVar1,0);
    if (-1 < iVar2) {
      FUN_00878942(local_c,local_8);
    }
  }
  return;
}

