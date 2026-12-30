// FUN_00961826 at 00961826

uint FUN_00961826(undefined4 param_1,wchar_t *param_2)

{
  long lVar1;
  uint uVar2;
  double dVar3;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  long local_8;
  
  lVar1 = wcstol(param_2,&param_2,10);
  if (lVar1 < 1) {
    uVar2 = 0;
  }
  else {
    do {
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_20 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_1c = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_18 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_14 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_10 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_c = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      local_8 = wcstol(param_2,&param_2,10);
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      FUN_00960a1b(&local_20);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    uVar2 = -(uint)(*param_2 != L'\0') & 0x80300003;
  }
  return uVar2;
}

