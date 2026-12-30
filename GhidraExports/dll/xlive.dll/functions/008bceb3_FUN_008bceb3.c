// FUN_008bceb3 at 008bceb3

int __thiscall FUN_008bceb3(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x24) = *param_2;
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"navJoinChat",puVar1);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"navEndChat",param_1 + 0x10);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"navCallback",param_1 + 0x14);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"navViewProfile",param_1 + 0x18);
  FUN_00939082(*(undefined4 *)(param_1 + 4),L"navBack",param_1 + 8);
  param_2 = (undefined4 *)
            FUN_00939082(*(undefined4 *)(param_1 + 4),L"ctrGamerCard",(undefined4 *)(param_1 + 0x1c)
                        );
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x20);
  if ((((iVar3 == 5) || (iVar3 == 7)) || (iVar3 == 1)) || (iVar3 == 3)) {
    FUN_00557018(*puVar1,0);
    uVar2 = (undefined1)DAT_00a7b354[0x1a];
    uVar5 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    uVar2 = (undefined1)DAT_00a7b354[0x1a];
    uVar5 = *puVar1;
  }
  FUN_0093accb(uVar5,uVar2);
  FUN_0090b76f(0);
  if (-1 < (int)param_2) {
    param_2 = (undefined4 *)
              FUN_00878f46(*(undefined4 *)(param_1 + 0x1c),(undefined4 *)(param_1 + 0x20));
    if (-1 < (int)param_2) {
      MultiByteToWideChar(0,0,(LPCSTR)(*(int *)(param_1 + 0x24) + 0x10),-1,(LPWSTR)&DAT_00a7b37c,
                          0x10);
      piVar4 = *(int **)(param_1 + 0x20);
      param_2 = (undefined4 *)
                (**(code **)(*piVar4 + 0x10))
                          (piVar4,DAT_00a7b354[0x1a],*(undefined4 *)(*(int *)(param_1 + 0x24) + 8),
                           *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc),&DAT_00a7b37c);
      if (-1 < (int)param_2) {
        (**(code **)(*DAT_00a7b354 + 4))(2);
      }
    }
  }
  return (int)param_2;
}

