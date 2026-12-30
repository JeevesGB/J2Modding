// FUN_008b241b at 008b241b

undefined4 __thiscall FUN_008b241b(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_3 = 0;
  iVar1 = *param_2;
  if (iVar1 == *(int *)(param_1 + 100)) {
    FUN_008b22b0();
  }
  else if (iVar1 == *(int *)(param_1 + 0x60)) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x848);
    if ((iVar1 == 8) || (iVar1 == 9)) {
      FUN_008b5bd3(*(undefined4 *)(param_1 + 4),2);
    }
    else {
      FUN_008a39e0(*(undefined4 *)(param_1 + 4),L"1410_ContentActionsScene.xur",0,0);
    }
  }
  else {
    if (iVar1 != *(int *)(param_1 + 0x5c)) {
      return 0;
    }
    uVar2 = FUN_008a362d(0);
    uVar3 = FUN_008a362d(1);
    FUN_008ba619(*(undefined4 *)(param_1 + 4),uVar3,uVar2);
  }
  *param_3 = 1;
  return 0;
}

