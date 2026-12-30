// thunk_FUN_00844c25 at 00848e54

int __fastcall thunk_FUN_00844c25(int *param_1)

{
  char cVar1;
  float10 fVar2;
  uint uStack_8;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if ((cVar1 == '\0') && (param_1[7] != 0)) {
    fVar2 = (float10)FUN_0085b82e();
    uStack_8 = (uint)(longlong)ROUND(fVar2);
    if ((uint)param_1[7] < uStack_8) {
      (**(code **)(*param_1 + 0x24))(0x80500010);
    }
  }
  return param_1[2];
}

