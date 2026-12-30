// FUN_0040c924 at 0040c924

undefined4 * __fastcall FUN_0040c924(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 *in_EAX;
  char *pcVar2;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  pcVar2 = (char *)*in_EAX;
  pcVar1 = (char *)in_EAX[1];
  if (pcVar2 <= pcVar1) {
    param_1[1] = 0;
    FUN_0040ca01();
    for (; (pcVar2 != pcVar1 && (*pcVar2 != '\0')); pcVar2 = pcVar2 + 1) {
      FUN_0040c8e8(*pcVar2);
    }
    FUN_0040c8e8(0);
  }
  return param_1;
}

