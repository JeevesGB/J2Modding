// FUN_008bc1db at 008bc1db

void __thiscall FUN_008bc1db(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  CHAR *lpMultiByteStr;
  undefined4 uVar2;
  int local_1c;
  CHAR local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2[2] == 0) {
    *param_3 = 0;
    goto LAB_008bc3b0;
  }
  iVar1 = *param_2;
  if ((iVar1 == 0) && (*(int *)(DAT_00a7b354 + 0x70) != 0)) {
    if (param_2[1] == 3) {
      local_1c = 0x17;
      FUN_00554117(*(undefined4 *)(param_1 + 0x10c),param_1 + 0x81c,&local_1c);
      param_2[3] = param_1 + 0x81c;
    }
    else if (param_2[1] == 4) {
      uVar2 = 0x19;
      goto LAB_008bc39b;
    }
  }
  else if ((iVar1 == *(int *)(param_1 + 0xad8)) && (*(int *)(DAT_00a7b354 + 0x78) != 0)) {
    if (param_2[1] == 3) {
      uVar2 = 1;
      goto LAB_008bc39b;
    }
    if (param_2[1] == 4) {
      param_2[3] = (int)&DAT_00402c3c;
    }
  }
  else {
    local_1c = iVar1;
    if (*(int *)(DAT_00a7b354 + 0x70) != 0) {
      local_1c = iVar1 + -1;
    }
    if (*(int *)(DAT_00a7b354 + 0x78) != 0) {
      local_1c = local_1c + -1;
    }
    if ((param_2[1] == 3) && (iVar1 = local_1c * 0x70 + param_1, *(int *)(iVar1 + 0xae8) == 0)) {
      if (*(int *)(iVar1 + 0xadc) == 0) {
        FUN_00540842(*(undefined4 *)(local_1c * 0x30 + 0x10 + param_1),local_18,0x10);
        lpMultiByteStr = local_18;
      }
      else if (*(int *)(iVar1 + 0xae4) == 0) {
        if (*(int *)(iVar1 + 0xae0) != 0) {
          param_2[3] = local_1c * 0x80 + 0x84a + param_1;
          goto LAB_008bc342;
        }
        lpMultiByteStr = (CHAR *)(local_1c * 0x30 + 0x20 + param_1);
      }
      else {
        lpMultiByteStr = (CHAR *)(iVar1 + 0xb15);
      }
      MultiByteToWideChar(0,0,lpMultiByteStr,-1,(LPWSTR)&DAT_00a7b35c,0x10);
      param_2[3] = (int)&DAT_00a7b35c;
    }
LAB_008bc342:
    if ((((param_2[1] == 4) && (iVar1 = local_1c * 0x70 + param_1, *(int *)(iVar1 + 0xae8) == 0)) &&
        (*(int *)(iVar1 + 0xae0) == 0)) && (*(int *)(iVar1 + 0xadc) != 0)) {
      if (*(int *)(iVar1 + 0xae4) == 0) {
        switch(*(undefined4 *)((local_1c + 1) * 0x30 + param_1)) {
        case 0:
        case 1:
          uVar2 = 0x20;
          break;
        case 2:
        case 3:
          uVar2 = 0x1f;
          break;
        case 4:
        case 5:
          uVar2 = 0x1e;
          break;
        case 6:
          uVar2 = 0x21;
          break;
        case 7:
          uVar2 = 0x1d;
          break;
        default:
          goto switchD_008bc382_default;
        }
      }
      else {
        uVar2 = 0xe;
      }
LAB_008bc39b:
      iVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b354 + 0x6c),uVar2);
      param_2[3] = iVar1;
    }
  }
switchD_008bc382_default:
  *param_3 = 1;
LAB_008bc3b0:
  FUN_0045228a();
  return;
}

