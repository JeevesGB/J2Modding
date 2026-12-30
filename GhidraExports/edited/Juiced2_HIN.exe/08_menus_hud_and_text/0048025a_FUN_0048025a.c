// FUN_0048025a at 0048025a

void FUN_0048025a(char *param_1)

{
  char *pcVar1;
  undefined4 *in_EAX;
  char *this;
  undefined1 *puVar2;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  pcVar1 = param_1;
  do {
    this = pcVar1;
    pcVar1 = this + 1;
  } while (*this != '\0');
  FUN_004808d3();
  puVar2 = (undefined1 *)FUN_00457a48(this,param_1);
  in_EAX[1] = puVar2;
  *puVar2 = 0;
  return;
}

