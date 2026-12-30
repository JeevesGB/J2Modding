// FUN_009b282a at 009b282a

undefined4 __fastcall FUN_009b282a(int *param_1)

{
  do {
    if ((char)param_1[2] == '@') {
      if (param_1[1] == *param_1) {
        return 0;
      }
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = param_1[1] + -1;
    }
    else {
      *(char *)(param_1 + 2) = (char)param_1[2] * '\x02';
    }
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
  } while ((*(byte *)(param_1 + 2) & *(byte *)param_1[1]) == 0);
  return 1;
}

