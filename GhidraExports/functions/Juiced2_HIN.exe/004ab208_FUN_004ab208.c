// FUN_004ab208 at 004ab208

void FUN_004ab208(int param_1,int param_2)

{
  int *this;
  char *_Str1;
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_18 [5];
  
  iVar3 = 0;
  if (param_1 != 0) {
    FUN_00554130(param_1);
    this = *(int **)(DAT_007a08e8 + 0x39c);
    FUN_0040c3c2(local_18);
    iVar2 = *this;
    if (0 < (int)(this[1] - iVar2 & 0xfffffffcU)) {
      do {
        iVar1 = FUN_0042439f(this,iVar3,param_2);
        if (iVar1 != 0) {
          _Str1 = *(char **)(*(int *)(iVar2 + iVar3 * 4) + 4);
          FUN_00423f67();
          FUN_0040c480(local_18);
          iVar2 = __stricmp(_Str1,"Flat World");
          if (iVar2 != 0) {
            FUN_005545b0((void *)0x0,param_1,local_18,(float)iVar3);
          }
        }
        iVar2 = *this;
        iVar3 = iVar3 + 1;
      } while (iVar3 < this[1] - iVar2 >> 2);
    }
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
  return;
}

