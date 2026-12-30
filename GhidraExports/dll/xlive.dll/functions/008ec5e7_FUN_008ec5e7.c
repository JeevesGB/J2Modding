// FUN_008ec5e7 at 008ec5e7

void FUN_008ec5e7(int param_1,wchar_t *param_2)

{
  int iVar1;
  uint uVar2;
  
  *(undefined2 *)(param_1 + 4) = 0;
  uVar2 = 0;
  do {
    iVar1 = _wcsicmp(param_2,(wchar_t *)(&PTR_u_string_00a69d14)[uVar2 * 2]);
    if (iVar1 == 0) {
      *(undefined2 *)(param_1 + 4) = (&DAT_00a69d10)[uVar2 * 4];
      return;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 9);
  return;
}

