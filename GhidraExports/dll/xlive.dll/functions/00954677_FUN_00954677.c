// FUN_00954677 at 00954677

void __thiscall FUN_00954677(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = param_1;
  uVar2 = FUN_0093eb98(*param_1);
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 8) = 1;
  iVar3 = FUN_0095324e(uVar2);
  if (iVar3 == 0) {
    param_2 = 0;
    FUN_0093aea2(uVar2,&param_2);
    if (param_2 == 0) {
      return;
    }
    FUN_00939b63(param_2,L"PressDisable",&local_c);
    FUN_00939b63(param_2,L"EndPressDisable",&local_10);
    if (local_c < 0) {
      return;
    }
    if (local_10 < 0) {
      return;
    }
    *puVar1 = 1;
    if (puVar1[2] != 0) {
      FUN_00938494(uVar2,1,*(undefined1 *)(puVar1 + 1));
    }
    FUN_00953275(uVar2,1);
  }
  else {
    iVar3 = FUN_0088a81b(uVar2);
    if (iVar3 != 0) {
      FUN_009545d1(uVar2,*(undefined1 *)(puVar1 + 1),1);
      return;
    }
    iVar3 = FUN_009545d1(uVar2,*(undefined1 *)(puVar1 + 1),0);
    if (iVar3 != 0) {
      return;
    }
    *puVar1 = 1;
    if (puVar1[2] != 0) {
      FUN_00938494(uVar2,1,*(undefined1 *)(puVar1 + 1));
    }
    FUN_00953275(uVar2,1);
    iVar3 = FUN_008c11d3(uVar2);
    FUN_009532e9(uVar2,iVar3 == 0);
    param_2 = 0;
    FUN_0093aea2(uVar2,&param_2);
    if (param_2 == 0) {
      FUN_00954624(uVar2,*(undefined1 *)(puVar1 + 1));
      FUN_00953275(uVar2,0);
      FUN_00938494(uVar2,0,*(undefined1 *)(puVar1 + 1));
      FUN_00948d78();
      return;
    }
  }
  *(undefined1 *)(local_8 + 0xe) = *(undefined1 *)(puVar1 + 1);
  FUN_0095329d(uVar2);
  return;
}

