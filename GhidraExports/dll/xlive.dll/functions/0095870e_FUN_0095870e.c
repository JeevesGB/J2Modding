// FUN_0095870e at 0095870e

/* WARNING: Type propagation algorithm not settling */

void __thiscall
FUN_0095870e(undefined4 *param_1,float param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7,int param_8,byte param_9)

{
  wchar_t wVar1;
  undefined1 uVar2;
  int iVar3;
  wchar_t *pwVar4;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  undefined4 local_1c;
  wchar_t local_18;
  undefined1 local_16 [2];
  wchar_t awStack_14 [6];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18 = L'B';
  local_16 = (undefined1  [2])0x75;
  local_24 = param_2;
  local_34 = param_3;
  builtin_wcsncpy(awStack_14,L"tton",4);
  local_1c = 0;
  local_28 = 0;
  local_20 = 0;
  local_2c = 0;
  awStack_14[4] = L' ';
  awStack_14[5] = L'\0';
  iVar3 = FUN_0093aea2(*param_1,&local_38);
  if ((-1 < iVar3) && (FUN_00938d27(local_38,&local_1c), local_1c != 0)) {
    iVar3 = 0;
    if (0 < param_6) {
      do {
        pwVar4 = &local_18;
        do {
          wVar1 = *pwVar4;
          pwVar4 = pwVar4 + 1;
        } while (wVar1 != L'\0');
        *(short *)((int)&local_1c + ((int)pwVar4 - (int)local_16 >> 1) * 2 + 2) =
             (short)iVar3 + 0x30;
        FUN_00939082(local_1c,&local_18,&local_20);
        if (local_20 == 0) goto LAB_00958883;
        FUN_00883e75(local_20,*(undefined4 *)(param_7 + iVar3 * 4));
        if (iVar3 == param_8) {
          local_2c = local_20;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_6);
    }
    FUN_00939082(local_1c,L"MessageText",&local_28);
    if (local_28 != 0) {
      FUN_00883e75(local_28,param_5);
    }
    FUN_00883e75(local_1c,param_4);
    if ((param_9 & 1) != 0) {
      FUN_00953124(local_1c,&local_3c,&local_40);
      FUN_00953124(local_24,&local_24,&local_30);
      local_4c = (local_24 - local_3c) * 0.5;
      local_48 = (local_30 - local_40) * 0.5;
      local_44 = 0;
      FUN_00938f19(*param_1,&local_4c);
    }
    param_1[1] = local_34;
    iVar3 = FUN_0093ad3d(local_34);
    param_1[2] = iVar3;
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 3) = 0xff;
    }
    else {
      uVar2 = FUN_009386f7(iVar3);
      *(undefined1 *)(param_1 + 3) = uVar2;
    }
    FUN_0093bef1(local_2c,*(undefined1 *)(param_1 + 3),1);
  }
LAB_00958883:
  FUN_0045228a();
  return;
}

