// FUN_0077282a at 0077282a

undefined4 FUN_0077282a(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    pcVar1 = *(code **)(*param_1 + 0x1c);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    if (param_1[0x18] != 0) {
      FUN_0076b8c7(param_1[0x18],*(undefined4 *)(*param_1 + 0x20));
    }
  }
  if (param_1[0x18] != 0) {
    FUN_0076374b(param_1[0x18]);
  }
  if (param_1[1] != 0) {
    FUN_0076e863(param_1[1]);
  }
  for (iVar2 = 0x23; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return 1;
}

