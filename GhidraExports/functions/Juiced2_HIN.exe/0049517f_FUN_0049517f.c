// FUN_0049517f at 0049517f

int * FUN_0049517f(void)

{
  int *this;
  int iVar1;
  void *this_00;
  undefined4 *puVar2;
  int unaff_EDI;
  float fVar3;
  float fVar4;
  int *local_c;
  
  local_c = (int *)0x0;
  fVar3 = 0.0;
  puVar2 = *(undefined4 **)(unaff_EDI + 0x1e8);
  fVar4 = fVar3;
  while( true ) {
    if (puVar2 == *(undefined4 **)(unaff_EDI + 0x1e4)) {
      return local_c;
    }
    puVar2 = puVar2 + -1;
    this = (int *)*puVar2;
    iVar1 = FUN_004950ef(this,0);
    if (iVar1 == 0) break;
    if ((*(int *)(*(int *)(*this + 0x14) + 0x98) == 1) &&
       (FUN_00494f8d(this_00,this), fVar4 < fVar3)) {
      local_c = this;
      fVar4 = fVar3;
    }
  }
  return local_c;
}

