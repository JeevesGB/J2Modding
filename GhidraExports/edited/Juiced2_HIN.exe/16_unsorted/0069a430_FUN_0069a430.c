// FUN_0069a430 at 0069a430

/* WARNING: Removing unreachable block (ram,0x0069a494) */
/* WARNING: Removing unreachable block (ram,0x0069a4b0) */
/* WARNING: Removing unreachable block (ram,0x0069a4bc) */
/* WARNING: Removing unreachable block (ram,0x0069a4c5) */
/* WARNING: Removing unreachable block (ram,0x0069a4ca) */

int * FUN_0069a430(int *param_1)

{
  int iVar1;
  int *in_EAX;
  
  if ((((*in_EAX != 1) || (in_EAX[1] == -1)) || (in_EAX[3] == 0)) ||
     (in_EAX[1] != *(int *)(in_EAX[3] + 0x69c))) {
    in_EAX = (int *)&stack0xfffffff8;
  }
  iVar1 = in_EAX[3];
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  return param_1;
}

