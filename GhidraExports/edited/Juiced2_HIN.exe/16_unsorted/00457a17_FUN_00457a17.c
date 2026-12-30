// FUN_00457a17 at 00457a17

bool __fastcall FUN_00457a17(char *param_1)

{
  char *in_EAX;
  bool bVar1;
  
  if (((param_1[3] == in_EAX[3]) && (param_1[2] == in_EAX[2])) && (param_1[1] == in_EAX[1])) {
    bVar1 = *param_1 == *in_EAX;
  }
  else {
    bVar1 = false;
  }
  return !bVar1;
}

