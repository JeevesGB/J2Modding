// FUN_0048d466 at 0048d466

void __thiscall FUN_0048d466(void *this,undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int *piVar5;
  
  if ((*(int *)(DAT_007a08e8 + 0x41c) == 6) || (*(int *)(DAT_007a08e8 + 0x41c) == 0xb)) {
    for (piVar5 = (int *)*param_1; piVar5 != (int *)param_1[1]; piVar5 = piVar5 + 1) {
      iVar1 = *piVar5;
      iVar2 = *(int *)(iVar1 + 0x17c);
      if (iVar2 < *(int *)(iVar1 + 0x18c)) {
        if (iVar2 < 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0048d1ad(this,iVar2);
          this = extraout_ECX;
        }
        if ((iVar4 != 0) && (piVar3 = *(int **)(iVar4 + 0x18), piVar3 != (int *)0x0)) {
          FUN_004f69c4(this,*(int **)(iVar1 + 0x18),*piVar3);
          FUN_004f9ff8((int *)*DAT_007992b0,1,(int)(float)**(int **)(*(int *)(iVar1 + 0x14) + 0x274)
                       ,(int)(float)*piVar3,(int)(float)iVar2);
          this = extraout_ECX_00;
        }
      }
    }
  }
  return;
}

