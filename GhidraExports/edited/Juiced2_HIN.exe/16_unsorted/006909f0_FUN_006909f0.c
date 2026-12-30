// FUN_006909f0 at 006909f0

int * FUN_006909f0(void)

{
  int *in_EAX;
  int local_8;
  
  if (*in_EAX == 0) {
    return in_EAX;
  }
  local_8 = (int)(longlong)
                 ROUND((DAT_007a0fe0 - *(double *)(in_EAX + 0x16)) * (double)(float)in_EAX[0x18]);
  return (int *)(local_8 * 1000);
}

