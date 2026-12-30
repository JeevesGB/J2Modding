// FUN_009c7ce5 at 009c7ce5

void __thiscall FUN_009c7ce5(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  wchar_t *pwVar3;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    FUN_00883e75(*(undefined4 *)(param_1 + 8),param_2);
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 8);
    if (*(undefined4 **)(param_1 + 0x14) == puVar1) {
      pwVar3 = L"1to2";
      puVar1 = (undefined4 *)(param_1 + 0xc);
    }
    else {
      if (*(undefined4 **)(param_1 + 0x14) != (undefined4 *)(param_1 + 0xc)) {
        return;
      }
      pwVar3 = L"2to1";
    }
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    FUN_00883e75(*puVar1,param_2);
    param_2 = -1;
    iVar2 = FUN_00939b63(*(undefined4 *)(param_1 + 4),pwVar3,&param_2);
    if ((-1 < iVar2) && (param_2 != -1)) {
      FUN_00939b2b(*(undefined4 *)(param_1 + 4),param_2,param_2,0xffffffff,1,0);
    }
  }
  return;
}

