// FUN_00402e21 at 00402e21

void __fastcall FUN_00402e21(char *param_1)

{
  undefined2 uVar1;
  undefined2 *in_EAX;
  char local_8;
  char cStack_7;
  
  uVar1 = *in_EAX;
  while( true ) {
    cStack_7 = (char)((ushort)uVar1 >> 8);
    local_8 = (char)uVar1;
    if ((cStack_7 == '\0') && (local_8 == '\0')) break;
    *param_1 = cStack_7;
    param_1 = param_1 + 1;
    in_EAX = in_EAX + 1;
    uVar1 = *in_EAX;
  }
  *param_1 = '\0';
  return;
}

