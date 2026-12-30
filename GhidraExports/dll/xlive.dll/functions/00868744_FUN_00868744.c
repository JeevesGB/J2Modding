// FUN_00868744 at 00868744

void FUN_00868744(int param_1,int param_2)

{
  if (param_1 == 0) {
    if (param_2 != 0) {
      ASN1_CloseDecoder(param_2);
    }
  }
  else {
    ASN1_CloseEncoder(param_1);
  }
  return;
}

