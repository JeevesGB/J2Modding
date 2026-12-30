// FUN_005d97a0 at 005d97a0

void FUN_005d97a0(void)

{
  char cVar1;
  char *in_EAX;
  
  for (; (((cVar1 = *in_EAX, cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\r')) && (cVar1 != '\n')
         ); in_EAX = in_EAX + 1) {
  }
  for (; ((cVar1 = *in_EAX, cVar1 == ' ' || (cVar1 == '\t')) || ((cVar1 == '\r' || (cVar1 == '\n')))
         ); in_EAX = in_EAX + 1) {
  }
  return;
}

