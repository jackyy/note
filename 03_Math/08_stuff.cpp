//Lucas Theorem, nCr(n-1, i) % 2 == 1  if and only if ((n-1)&i) == i 
	for(ll i=0; i<n; i++){
		cout<<((n-1)&i) == i ? 1 : 0;
	}


//Vandermond, two nCr with r increasing, one of them R start from zero
	cnt_1 + cnt_0 = n
	for(int j=i; j<min(cnt_1, cnt_0+i); j++){
		sum += nCr(cnt_1, j) * nCr(cnt_0, j - i);
	}	
	sum = nCr(n, cnt_0 + i);

//Hockey Stick Identity.
	int sum = 0;
	j -> constant
	for(int i=1; i<=n; i++){
		sum += nCr(i, j)
	}

	same as :
		sum = nCr(n+1, j+1)

//IDK Identitiy.
	int sum = 0
	for(ll j=0; j<=n; j++){
		sum += j * nCr(n, j)
	}

	same as :
		sum = n*2^(n-1)
		
//something
	floor((a-b)/2) * ceil((a-b)/2) == ((a-b)^2 / 4) - (((a - b) % 2)/4)
