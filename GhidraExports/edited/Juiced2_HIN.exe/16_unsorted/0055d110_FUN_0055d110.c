// FUN_0055d110 at 0055d110

undefined4 __thiscall FUN_0055d110(void *this,int *param_1)

{
  char *_Str2;
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  _Str2 = (char *)(**(code **)(*param_1 + 4))();
  uVar2 = 0;
  iVar1 = __stricmp("ONCE",_Str2);
  if (iVar1 != 0) {
    iVar1 = __stricmp("LOOP",_Str2);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = __stricmp("BOUNCE",_Str2);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        FUN_004320d2();
      }
    }
  }
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
  if (*(int *)((int)this + 0x10) == 2) {
    FUN_00564c90(*(int *)((int)this + 0xc),uVar2,(float)fVar3,(float)fVar4,(float)fVar5,(float)fVar6
                );
    return 1;
  }
  FUN_00554460(uVar2,(float)fVar3,(float)fVar4,(float)fVar5,(float)fVar6);
  return 1;
}

