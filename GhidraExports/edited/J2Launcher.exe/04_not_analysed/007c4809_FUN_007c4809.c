// FUN_007c4809 at 007c4809

int __thiscall FUN_007c4809(int param_1,char *param_2)

{
  char *_Str;
  size_t sVar1;
  int iVar2;
  
  _Str = param_2;
  iVar2 = 0;
  sVar1 = _strlen(param_2);
  if (((sVar1 < 2) || (*param_2 != '\\')) || (param_2[1] != 'u')) {
    param_2 = (char *)0x0;
    sVar1 = _strlen(_Str);
    if (0 < (int)sVar1) {
      do {
        if (_Str[(int)param_2] == '\n') {
          *(undefined1 *)(param_1 + 0x2c + iVar2) = 0x5c;
          iVar2 = iVar2 + 1;
          *(undefined1 *)(param_1 + 0x2c + iVar2) = 0x6e;
        }
        else {
          *(char *)(param_1 + 0x2c + iVar2) = _Str[(int)param_2];
        }
        iVar2 = iVar2 + 1;
        param_2 = (char *)((int)param_2 + 1);
        sVar1 = _strlen(_Str);
      } while ((int)param_2 < (int)sVar1);
    }
  }
  else {
    param_2 = (char *)0x0;
    sVar1 = _strlen(_Str);
    if (0 < (int)sVar1) {
      do {
        if (_Str[(int)param_2] == '0') {
          if (((_Str[(int)param_2 + 1] != 'A') || (_Str[(int)param_2 + 2] != '0')) ||
             (_Str[(int)param_2 + 3] != '0')) {
            if (((_Str[(int)param_2 + 1] != '0') || (_Str[(int)param_2 + 2] != '0')) ||
               (_Str[(int)param_2 + 3] != '0')) goto LAB_007c48b0;
            *(undefined1 *)(iVar2 + 0x2c + param_1) = 0;
            *(undefined1 *)(iVar2 + 0x2d + param_1) = 0;
            *(undefined1 *)(iVar2 + 0x2e + param_1) = 0;
            *(undefined1 *)(iVar2 + 0x2f + param_1) = 0;
            iVar2 = iVar2 + 4;
            break;
          }
          *(undefined1 *)(param_1 + 0x2c + iVar2) = 0x35;
          *(undefined1 *)(param_1 + 0x2d + iVar2) = 0x43;
          *(undefined1 *)(param_1 + iVar2 + 0x2e) = 0x30;
          *(undefined1 *)(param_1 + iVar2 + 0x2f) = 0x30;
          *(undefined1 *)(param_1 + iVar2 + 0x30) = 0x36;
          *(undefined1 *)(param_1 + iVar2 + 0x31) = 0x45;
          *(undefined1 *)(param_1 + iVar2 + 0x32) = 0x30;
          *(undefined1 *)(param_1 + iVar2 + 0x33) = 0x30;
          iVar2 = iVar2 + 8;
          param_2 = (char *)((int)param_2 + 2);
        }
        else {
LAB_007c48b0:
          *(char *)(param_1 + 0x2c + iVar2) = _Str[(int)param_2];
          *(char *)(param_1 + iVar2 + 0x2d) = _Str[(int)param_2 + 1];
          iVar2 = iVar2 + 2;
        }
        param_2 = (char *)((int)param_2 + 2);
        sVar1 = _strlen(_Str);
      } while ((int)param_2 < (int)sVar1);
    }
  }
  *(undefined1 *)(iVar2 + 0x2c + param_1) = 0;
  return param_1 + 0x2c;
}

