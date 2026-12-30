// FUN_0046a063 at 0046a063

undefined4 __thiscall FUN_0046a063(void *this,int *param_1)

{
  char cVar1;
  char *_Str2;
  int iVar2;
  
  _Str2 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = __stricmp("FBUMP",_Str2);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = __stricmp("RBUMP",_Str2);
    if (iVar2 == 0) {
      iVar2 = 2;
    }
    else {
      iVar2 = __stricmp("BONNET",_Str2);
      if (iVar2 == 0) {
        iVar2 = 3;
      }
      else {
        iVar2 = __stricmp("SPOILER",_Str2);
        if (iVar2 == 0) {
          iVar2 = 4;
        }
        else {
          iVar2 = __stricmp("SSKIRT",_Str2);
          if (iVar2 == 0) {
            iVar2 = 5;
          }
          else {
            iVar2 = __stricmp("HEADLIGHTS",_Str2);
            if (iVar2 == 0) {
              iVar2 = 7;
            }
            else {
              iVar2 = __stricmp("REARLIGHTS",_Str2);
              if (iVar2 == 0) {
                iVar2 = 8;
              }
              else {
                iVar2 = __stricmp("WMIR",_Str2);
                if (iVar2 == 0) {
                  iVar2 = 9;
                }
                else {
                  iVar2 = __stricmp("DECAL",_Str2);
                  if (iVar2 != 0) {
                    return 1;
                  }
                  iVar2 = 10;
                }
              }
            }
          }
        }
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 8))();
  *(short *)(*(int *)((int)this + 8) + 0x2548 + iVar2 * 2) = (short)cVar1;
  return 1;
}

