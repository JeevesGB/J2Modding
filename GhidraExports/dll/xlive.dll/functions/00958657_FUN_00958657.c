// FUN_00958657 at 00958657

undefined4 __thiscall FUN_00958657(undefined4 *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  undefined4 uVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined1 local_1c [24];
  
  pwVar3 = param_2;
  if (((*(int *)(param_2 + 2) == 0xe) && (**(int **)(param_2 + 8) == 1)) &&
     (iVar4 = FUN_00939051((*(int **)(param_2 + 8))[1],&param_2), -1 < iVar4)) {
    pwVar5 = param_2;
    do {
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    if ((((int)pwVar5 - (int)(param_2 + 1) >> 1 == 7) &&
        (iVar4 = wcsncmp(param_2,L"Button",6), iVar4 == 0)) &&
       (wVar1 = param_2[6], (ushort)wVar1 - 0x30 < 10)) {
      pwVar3[4] = L'\x01';
      pwVar3[5] = L'\0';
      uVar2 = param_1[1];
      FUN_00945542(*param_1);
      FUN_0093accb(param_1[2],*(undefined1 *)(param_1 + 3));
      FUN_009c9ffd((ushort)wVar1 - 0x30);
      FUN_009424db(uVar2,local_1c);
    }
  }
  return 0;
}

