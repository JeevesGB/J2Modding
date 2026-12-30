// FUN_0040d0a2 at 0040d0a2

void __fastcall FUN_0040d0a2(char *param_1)

{
  char *pcVar1;
  undefined4 *in_EAX;
  char *pcVar2;
  
  *param_1 = '\0';
  do {
    while( true ) {
      if ((param_1 == (char *)*in_EAX) || (pcVar1 = *(char **)(param_1 + 4), *pcVar1 != '\0')) {
        *(undefined1 *)*in_EAX = 1;
        return;
      }
      pcVar2 = *(char **)(*(int *)(pcVar1 + 4) + 8);
      if (pcVar1 != pcVar2) break;
      pcVar2 = *(char **)(*(int *)(pcVar1 + 4) + 0xc);
      if ((pcVar2 == (char *)0x0) || (*pcVar2 != '\0')) {
        if (param_1 == *(char **)(pcVar1 + 0xc)) {
          FUN_0040d004((int)pcVar1);
          param_1 = pcVar1;
        }
        **(undefined1 **)(param_1 + 4) = 1;
        **(undefined1 **)(*(int *)(param_1 + 4) + 4) = 0;
        FUN_0040d03c(*(int *)(*(int *)(param_1 + 4) + 4));
      }
      else {
LAB_0040d103:
        *pcVar1 = '\x01';
        *pcVar2 = '\x01';
        **(undefined1 **)(*(int *)(param_1 + 4) + 4) = 0;
        param_1 = *(char **)(*(int *)(param_1 + 4) + 4);
      }
    }
    if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) goto LAB_0040d103;
    if (param_1 == *(char **)(pcVar1 + 8)) {
      FUN_0040d03c((int)pcVar1);
      param_1 = pcVar1;
    }
    **(undefined1 **)(param_1 + 4) = 1;
    **(undefined1 **)(*(int *)(param_1 + 4) + 4) = 0;
    FUN_0040d004(*(int *)(*(int *)(param_1 + 4) + 4));
  } while( true );
}

