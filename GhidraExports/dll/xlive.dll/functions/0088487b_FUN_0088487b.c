// FUN_0088487b at 0088487b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0088487b(int param_1,int *param_2,undefined4 *param_3)

{
  LPCSTR lpMultiByteStr;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined *puVar4;
  
  piVar3 = param_2;
  iVar1 = *param_2;
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x24) <= iVar1)) {
LAB_0088491e:
    piVar3[3] = (int)&DAT_00402c3c;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0xca8 + iVar1 * 4);
    if (param_2[1] == 0) {
      lpMultiByteStr = (LPCSTR)(puVar2 + 2);
      if (*lpMultiByteStr == '\0') {
        param_2 = (int *)0x10;
        FUN_0055350f(*puVar2,puVar2[1],lpMultiByteStr,&param_2);
        if (*lpMultiByteStr == '\0') goto LAB_0088491e;
      }
      puVar4 = &DAT_00a794d4;
      MultiByteToWideChar(0,0,lpMultiByteStr,-1,(LPWSTR)&DAT_00a794d4,0x10);
    }
    else if (param_2[1] == 1) {
      puVar4 = &DAT_00a794a4;
      param_2 = (int *)0x17;
      FUN_00554117(puVar2[9],&DAT_00a794a4,&param_2);
      _DAT_00a794d0 = 0;
    }
    else {
      puVar4 = &DAT_00a79440;
      FUN_008842d4(puVar2[7],puVar2[8],&DAT_00a79440,0x32);
    }
    piVar3[3] = (int)puVar4;
  }
  *param_3 = 1;
  return 0;
}

