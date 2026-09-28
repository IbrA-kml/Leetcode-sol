
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // [HERRAMIENTA 1]: El mapa tradicional o hash. 
        // No guarda las palabras. Guarda un ENTERO (int) que sirve como 
        // el "nÃºmero de caja" asignado a cada palabra ordenada.
        map<string, int> index;
        
        // [HERRAMIENTA 2]: El vector de vectores (la matriz de salida).
        // AquÃ­ adentro es donde se guardan fÃ­sicamente las palabras agrupadas.
        vector<vector<string>> result;
        
        // [HERRAMIENTA 3]: Bucle "for-each" por referencia (&).
        // Evita copiar las cadenas en memoria. Lee cada palabra directamente.
        for (string& s: strs) {
            string t = s;               // Copia temporal para poder ordenarla.
            sort(t.begin(), t.end());   // Ordena las letras de la palabra (la vuelve clave).
            
            // [HERRAMIENTA 4]: MÃ©todo .find() y el iterador .end()
            // .find(t) busca la clave en el mapa. Si no la encuentra, 
            // el mapa devuelve su posiciÃ³n final vacÃ­a (index.end()).
            // Significa: "Si es la primera vez que veo esta combinaciÃ³n de letras..."
            if (index.find(t) == index.end()) { 
                
                // [HERRAMIENTA 5]: Propiedad .size() de los vectores.
                // Si 'result' tiene 0 filas, el tamaÃ±o es 0, asÃ­ que la nueva clave se asocia al Ã­ndice 0.
                // Si tiene 2 filas, se asocia al Ã­ndice 2. Guarda el nÃºmero de fila correspondiente.
                index[t] = result.size();
                
                // [HERRAMIENTA 6]: .push_back({}) con inicializador vacÃ­o.
                // Crea fÃ­sicamente una nueva fila (un vector de strings vacÃ­o) al final de 'result'.
                result.push_back({});
            }
            
            // [HERRAMIENTA 7]: Doble indexaciÃ³n combinada.
            // 1. index[t] busca en el mapa y devuelve el nÃºmero entero (ej: 0).
            // 2. result[entero] se estira hasta esa fila especÃ­fica del vector.
            // 3. .push_back(s) clava la palabra original directamente dentro de esa fila.
            result[index[t]].push_back(s);
        }
        
        // Devolvemos la matriz de respuestas que se llenÃ³ directamente en memoria.
        return result;
    }
};

